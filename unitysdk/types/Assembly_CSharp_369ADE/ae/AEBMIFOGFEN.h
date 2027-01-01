#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCIAMPIIHPF.h"

#define AEBMIFOGFEN_CTOR_OFFSET UNITYSDK_OFFSET(0xDA7E260)
#define AEBMIFOGFEN_CONFIAMBBBC_OFFSET UNITYSDK_OFFSET(0xDA7E220)

namespace offsets {
struct AEBMIFOGFEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73830u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPFFJOGCMPG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA7E260u;
    static constexpr ::std::uintptr_t kRva_CONFIAMBBBC = 0xDA7E220u;
    static constexpr int kSlot_CONFIAMBBBC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEBMIFOGFEN_TypeDefinitionIndex = 73830u;
#pragma pack(push, 1)
class AEBMIFOGFEN : public ::BCIAMPIIHPF {
public:
    ::System::Int32 LPFFJOGCMPG; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA7E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBMIFOGFEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBMIFOGFEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CONFIAMBBBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CONFIAMBBBC { static constexpr ::std::uintptr_t rva = 0xDA7E220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CONFIAMBBBC"; using Fn = Fn_CONFIAMBBBC; };
    ::System::Void CONFIAMBBBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEBMIFOGFEN_CONFIAMBBBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEBMIFOGFEN_CONFIAMBBBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CONFIAMBBBC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEBMIFOGFEN) == 0x38, "AEBMIFOGFEN size mismatch");
static_assert(offsetof(AEBMIFOGFEN, LPFFJOGCMPG) == 0x30, "AEBMIFOGFEN.LPFFJOGCMPG offset mismatch");
UNITYSDK_DIAG_POP
