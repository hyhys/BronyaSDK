#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLMIPHFMIAL_CTOR_OFFSET UNITYSDK_OFFSET(0xD00AF60)
#define OLMIPHFMIAL_KMJNGGGPJPF_OFFSET UNITYSDK_OFFSET(0xD00A940)
#define OLMIPHFMIAL_IAEKDNGGBEN_OFFSET UNITYSDK_OFFSET(0xD00AFF0)

namespace offsets {
struct OLMIPHFMIAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58432u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCDPHGPHJBD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD00AF60u;
    static constexpr ::std::uintptr_t kRva_KMJNGGGPJPF = 0xD00A940u;
    static constexpr ::std::uintptr_t kRva_IAEKDNGGBEN = 0xD00AFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLMIPHFMIAL_TypeDefinitionIndex = 58432u;
#pragma pack(push, 1)
class OLMIPHFMIAL : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::FateAffixInsertMonsterPhaseType, ::Il2CppList<::System::UInt32>*>* NCDPHGPHJBD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD00AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMIPHFMIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMIPHFMIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMJNGGGPJPF = ::OLMIPHFMIAL* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KMJNGGGPJPF { static constexpr ::std::uintptr_t rva = 0xD00A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMJNGGGPJPF"; using Fn = Fn_KMJNGGGPJPF; };
    static ::OLMIPHFMIAL* KMJNGGGPJPF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMIPHFMIAL_KMJNGGGPJPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLMIPHFMIAL* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMIPHFMIAL_KMJNGGGPJPF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IAEKDNGGBEN = ::System::Void (*)(void*, ::PKPFAHEBJIO*, const ::MethodInfo*);
    struct Hook_IAEKDNGGBEN { static constexpr ::std::uintptr_t rva = 0xD00AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAEKDNGGBEN"; using Fn = Fn_IAEKDNGGBEN; };
    ::System::Void IAEKDNGGBEN(::PKPFAHEBJIO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLMIPHFMIAL_IAEKDNGGBEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKPFAHEBJIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLMIPHFMIAL_IAEKDNGGBEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLMIPHFMIAL) == 0x18, "OLMIPHFMIAL size mismatch");
static_assert(offsetof(OLMIPHFMIAL, NCDPHGPHJBD) == 0x10, "OLMIPHFMIAL.NCDPHGPHJBD offset mismatch");
UNITYSDK_DIAG_POP
