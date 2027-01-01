#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFLGMOLOGLL_CTOR_OFFSET UNITYSDK_OFFSET(0x1718F000)
#define FFLGMOLOGLL_OAGDIHGBBOI_OFFSET UNITYSDK_OFFSET(0x1718ED50)
#define FFLGMOLOGLL_CHAKABNICEL_OFFSET UNITYSDK_OFFSET(0x1718EDB0)
#define FFLGMOLOGLL_FEOIFJONLCH_OFFSET UNITYSDK_OFFSET(0x1718EE70)

namespace offsets {
struct FFLGMOLOGLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81852u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHJEMJOGEHG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1718F000u;
    static constexpr ::std::uintptr_t kRva_OAGDIHGBBOI = 0x1718ED50u;
    static constexpr int kSlot_OAGDIHGBBOI = 5;
    static constexpr ::std::uintptr_t kRva_CHAKABNICEL = 0x1718EDB0u;
    static constexpr int kSlot_CHAKABNICEL = 4;
    static constexpr ::std::uintptr_t kRva_FEOIFJONLCH = 0x1718EE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFLGMOLOGLL_TypeDefinitionIndex = 81852u;
#pragma pack(push, 1)
class FFLGMOLOGLL : public ::Il2CppObject {
public:
    ::IACBBGPHHJM* IHJEMJOGEHG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1718F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLGMOLOGLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLGMOLOGLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OAGDIHGBBOI = ::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*);
    struct Hook_OAGDIHGBBOI { static constexpr ::std::uintptr_t rva = 0x1718ED50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OAGDIHGBBOI"; using Fn = Fn_OAGDIHGBBOI; };
    ::System::Void OAGDIHGBBOI(::ECIIEBFKNMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLGMOLOGLL_OAGDIHGBBOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLGMOLOGLL_OAGDIHGBBOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OAGDIHGBBOI(::ECIIEBFKNMJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CHAKABNICEL = ::Il2CppObject* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_CHAKABNICEL { static constexpr ::std::uintptr_t rva = 0x1718EDB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CHAKABNICEL"; using Fn = Fn_CHAKABNICEL; };
    ::Il2CppObject* CHAKABNICEL(::HAJDFCHFBGN* a1, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLGMOLOGLL_CHAKABNICEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLGMOLOGLL_CHAKABNICEL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CHAKABNICEL(::HAJDFCHFBGN* a1, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_FEOIFJONLCH = ::Il2CppList<::KAKADGHNMFK*>* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::ChimeraDuelRandomEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_FEOIFJONLCH { static constexpr ::std::uintptr_t rva = 0x1718EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEOIFJONLCH"; using Fn = Fn_FEOIFJONLCH; };
    ::Il2CppList<::KAKADGHNMFK*>* FEOIFJONLCH(::HAJDFCHFBGN* a1, ::RPG::GameCore::ChimeraDuelRandomEntitiesSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLGMOLOGLL_FEOIFJONLCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KAKADGHNMFK*>* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::ChimeraDuelRandomEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLGMOLOGLL_FEOIFJONLCH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFLGMOLOGLL) == 0x18, "FFLGMOLOGLL size mismatch");
static_assert(offsetof(FFLGMOLOGLL, IHJEMJOGEHG) == 0x10, "FFLGMOLOGLL.IHJEMJOGEHG offset mismatch");
UNITYSDK_DIAG_POP
