#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOPGONOIPBC_CTOR_OFFSET UNITYSDK_OFFSET(0x144B7D50)
#define DOPGONOIPBC_CCTOR_OFFSET UNITYSDK_OFFSET(0x144B7D60)
#define DOPGONOIPBC_AONEONHEHNA_OFFSET UNITYSDK_OFFSET(0x144B7BD0)
#define DOPGONOIPBC_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x144B7C70)

namespace offsets {
struct DOPGONOIPBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59484u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CEHKIFGGMGI = 0x621E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144B7D50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x144B7D60u;
    static constexpr ::std::uintptr_t kRva_AONEONHEHNA = 0x144B7BD0u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x144B7C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOPGONOIPBC_TypeDefinitionIndex = 59484u;
#pragma pack(push, 1)
class DOPGONOIPBC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CEHKIFGGMGI() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DOPGONOIPBC_TypeDefinitionIndex, 0x621E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144B7D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPGONOIPBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPGONOIPBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x144B7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPGONOIPBC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPGONOIPBC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AONEONHEHNA = ::System::Void (*)(::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*);
    struct Hook_AONEONHEHNA { static constexpr ::std::uintptr_t rva = 0x144B7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AONEONHEHNA"; using Fn = Fn_AONEONHEHNA; };
    static ::System::Void AONEONHEHNA(::UnityEngine::AI::NavMeshPath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPGONOIPBC_AONEONHEHNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AI::NavMeshPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPGONOIPBC_AONEONHEHNA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::UnityEngine::AI::NavMeshPath* (*)(const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x144B7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::UnityEngine::AI::NavMeshPath* ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPGONOIPBC_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::NavMeshPath* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPGONOIPBC_ACMKLFOMPFC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOPGONOIPBC) == 0x10, "DOPGONOIPBC size mismatch");
UNITYSDK_DIAG_POP
