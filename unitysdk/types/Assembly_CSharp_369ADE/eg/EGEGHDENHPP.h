#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EGEGHDENHPP_CTOR_OFFSET UNITYSDK_OFFSET(0x16305000)
#define EGEGHDENHPP_CHAKABNICEL_OFFSET UNITYSDK_OFFSET(0x16304E00)
#define EGEGHDENHPP_FEOIFJONLCH_OFFSET UNITYSDK_OFFSET(0x16304F40)

namespace offsets {
struct EGEGHDENHPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81822u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16305000u;
    static constexpr ::std::uintptr_t kRva_CHAKABNICEL = 0x16304E00u;
    static constexpr int kSlot_CHAKABNICEL = 4;
    static constexpr ::std::uintptr_t kRva_FEOIFJONLCH = 0x16304F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGEGHDENHPP_TypeDefinitionIndex = 81822u;
#pragma pack(push, 1)
class EGEGHDENHPP : public ::Il2CppObject {
public:
    using u_u_SelectTarget_d_u_1 = ::EGEGHDENHPP__u_u_SelectTarget_d_u_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16305000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEGHDENHPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEGHDENHPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHAKABNICEL = ::Il2CppObject* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_CHAKABNICEL { static constexpr ::std::uintptr_t rva = 0x16304E00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CHAKABNICEL"; using Fn = Fn_CHAKABNICEL; };
    ::Il2CppObject* CHAKABNICEL(::HAJDFCHFBGN* a1, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEGHDENHPP_CHAKABNICEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEGHDENHPP_CHAKABNICEL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CHAKABNICEL(::HAJDFCHFBGN* a1, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_FEOIFJONLCH = ::Il2CppObject* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::ChimeraDuelGroupEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_FEOIFJONLCH { static constexpr ::std::uintptr_t rva = 0x16304F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEOIFJONLCH"; using Fn = Fn_FEOIFJONLCH; };
    ::Il2CppObject* FEOIFJONLCH(::HAJDFCHFBGN* a1, ::RPG::GameCore::ChimeraDuelGroupEntitiesSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGEGHDENHPP_FEOIFJONLCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::ChimeraDuelGroupEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGEGHDENHPP_FEOIFJONLCH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGEGHDENHPP) == 0x10, "EGEGHDENHPP size mismatch");
UNITYSDK_DIAG_POP
