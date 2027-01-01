#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GGGOOHNIBNN_CTOR_OFFSET UNITYSDK_OFFSET(0x17490570)
#define GGGOOHNIBNN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17490520)

namespace offsets {
struct GGGOOHNIBNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80513u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBIGPGKJAEI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17490570u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17490520u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGGOOHNIBNN_TypeDefinitionIndex = 80513u;
#pragma pack(push, 1)
class GGGOOHNIBNN : public ::Il2CppObject {
public:
    ::HCKGCOJLJMK* CBIGPGKJAEI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17490570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGGOOHNIBNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGGOOHNIBNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HCKGCOJLJMK*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17490520u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HCKGCOJLJMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGGOOHNIBNN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCKGCOJLJMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGGOOHNIBNN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::HCKGCOJLJMK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGGOOHNIBNN) == 0x18, "GGGOOHNIBNN size mismatch");
static_assert(offsetof(GGGOOHNIBNN, CBIGPGKJAEI) == 0x10, "GGGOOHNIBNN.CBIGPGKJAEI offset mismatch");
UNITYSDK_DIAG_POP
