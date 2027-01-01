#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELPNFNJGCGD_CTOR_OFFSET UNITYSDK_OFFSET(0x16F37700)
#define ELPNFNJGCGD_GIJADIPLPOP_OFFSET UNITYSDK_OFFSET(0x16F23580)
#define ELPNFNJGCGD_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0x16F37710)

namespace offsets {
struct ELPNFNJGCGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71382u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F37700u;
    static constexpr ::std::uintptr_t kRva_GIJADIPLPOP = 0x16F23580u;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0x16F37710u;
    static constexpr int kSlot_FFHNOMIDEDE = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELPNFNJGCGD_TypeDefinitionIndex = 71382u;
#pragma pack(push, 1)
class ELPNFNJGCGD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F37700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELPNFNJGCGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELPNFNJGCGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GIJADIPLPOP = ::ELPNFNJGCGD* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GIJADIPLPOP { static constexpr ::std::uintptr_t rva = 0x16F23580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIJADIPLPOP"; using Fn = Fn_GIJADIPLPOP; };
    static ::ELPNFNJGCGD* GIJADIPLPOP(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELPNFNJGCGD_GIJADIPLPOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ELPNFNJGCGD* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELPNFNJGCGD_GIJADIPLPOP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0x16F37710u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELPNFNJGCGD_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELPNFNJGCGD_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELPNFNJGCGD) == 0x10, "ELPNFNJGCGD size mismatch");
UNITYSDK_DIAG_POP
