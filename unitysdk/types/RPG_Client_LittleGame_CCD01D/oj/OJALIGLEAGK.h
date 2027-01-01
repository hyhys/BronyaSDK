#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OJALIGLEAGK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9AA160)
#define OJALIGLEAGK_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E9AA110)

namespace offsets {
struct OJALIGLEAGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44922u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFAGECNFHJL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9AA160u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E9AA110u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJALIGLEAGK_TypeDefinitionIndex = 44922u;
#pragma pack(push, 1)
class OJALIGLEAGK : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 JFAGECNFHJL; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9AA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJALIGLEAGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJALIGLEAGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E9AA110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJALIGLEAGK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJALIGLEAGK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJALIGLEAGK) == 0x20, "OJALIGLEAGK size mismatch");
static_assert(offsetof(OJALIGLEAGK, JFAGECNFHJL) == 0x10, "OJALIGLEAGK.JFAGECNFHJL offset mismatch");
UNITYSDK_DIAG_POP
