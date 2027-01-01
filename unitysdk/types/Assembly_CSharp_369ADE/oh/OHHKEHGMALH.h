#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OHHKEHGMALH_CTOR_OFFSET UNITYSDK_OFFSET(0xCF4FAD0)
#define OHHKEHGMALH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCF4FAE0)
#define OHHKEHGMALH_LCIKHMKJIAD_OFFSET UNITYSDK_OFFSET(0xCF4FAF0)
#define OHHKEHGMALH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCF4FB40)
#define OHHKEHGMALH_PHONGPNKEFD_OFFSET UNITYSDK_OFFSET(0xCF4FC00)

namespace offsets {
struct OHHKEHGMALH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60589u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKOGNAFPIGP = 0x10u;
    static constexpr ::std::size_t kField_GMGJFJCDGGN = 0x18u;
    static constexpr ::std::uint32_t kStatic_FLMMCFGJCHP = 0x63B10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF4FAD0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCF4FAE0u;
    static constexpr ::std::uintptr_t kRva_LCIKHMKJIAD = 0xCF4FAF0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCF4FB40u;
    static constexpr ::std::uintptr_t kRva_PHONGPNKEFD = 0xCF4FC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHHKEHGMALH_TypeDefinitionIndex = 60589u;
#pragma pack(push, 1)
class OHHKEHGMALH : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::BattleOperationType>* FKOGNAFPIGP; // 0x10
    ::System::Int32 GMGJFJCDGGN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OHHKEHGMALH** StaticGet_FLMMCFGJCHP() noexcept {
        return reinterpret_cast<::OHHKEHGMALH**>(::Il2CppClass::GetStaticFieldFromIndex(OHHKEHGMALH_TypeDefinitionIndex, 0x63B10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF4FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHHKEHGMALH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHHKEHGMALH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::BattleOperationType>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCF4FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::RPG::GameCore::BattleOperationType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHHKEHGMALH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::BattleOperationType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHHKEHGMALH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCIKHMKJIAD = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::BattleOperationType>*, const ::MethodInfo*);
    struct Hook_LCIKHMKJIAD { static constexpr ::std::uintptr_t rva = 0xCF4FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCIKHMKJIAD"; using Fn = Fn_LCIKHMKJIAD; };
    ::System::Void LCIKHMKJIAD(::Il2CppArray<::RPG::GameCore::BattleOperationType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHHKEHGMALH_LCIKHMKJIAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::BattleOperationType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHHKEHGMALH_LCIKHMKJIAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OHHKEHGMALH* (*)(::Il2CppArray<::RPG::GameCore::BattleOperationType>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCF4FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OHHKEHGMALH* BPLPBPMEODA(::Il2CppArray<::RPG::GameCore::BattleOperationType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHHKEHGMALH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OHHKEHGMALH* (*)(::Il2CppArray<::RPG::GameCore::BattleOperationType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHHKEHGMALH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PHONGPNKEFD = ::OHHKEHGMALH* (*)(const ::MethodInfo*);
    struct Hook_PHONGPNKEFD { static constexpr ::std::uintptr_t rva = 0xCF4FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHONGPNKEFD"; using Fn = Fn_PHONGPNKEFD; };
    static ::OHHKEHGMALH* PHONGPNKEFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHHKEHGMALH_PHONGPNKEFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OHHKEHGMALH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHHKEHGMALH_PHONGPNKEFD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHHKEHGMALH) == 0x20, "OHHKEHGMALH size mismatch");
static_assert(offsetof(OHHKEHGMALH, FKOGNAFPIGP) == 0x10, "OHHKEHGMALH.FKOGNAFPIGP offset mismatch");
static_assert(offsetof(OHHKEHGMALH, GMGJFJCDGGN) == 0x18, "OHHKEHGMALH.GMGJFJCDGGN offset mismatch");
UNITYSDK_DIAG_POP
