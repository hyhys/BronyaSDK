#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHENDBGDCMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC240A40)
#define BHENDBGDCMJ_CHAKABNICEL_OFFSET UNITYSDK_OFFSET(0xC240500)
#define BHENDBGDCMJ_FEOIFJONLCH_OFFSET UNITYSDK_OFFSET(0xC2405C0)

namespace offsets {
struct BHENDBGDCMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81844u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC240A40u;
    static constexpr ::std::uintptr_t kRva_CHAKABNICEL = 0xC240500u;
    static constexpr int kSlot_CHAKABNICEL = 4;
    static constexpr ::std::uintptr_t kRva_FEOIFJONLCH = 0xC2405C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHENDBGDCMJ_TypeDefinitionIndex = 81844u;
#pragma pack(push, 1)
class BHENDBGDCMJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC240A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHENDBGDCMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHENDBGDCMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHAKABNICEL = ::Il2CppObject* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_CHAKABNICEL { static constexpr ::std::uintptr_t rva = 0xC240500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CHAKABNICEL"; using Fn = Fn_CHAKABNICEL; };
    ::Il2CppObject* CHAKABNICEL(::HAJDFCHFBGN* a1, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHENDBGDCMJ_CHAKABNICEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHENDBGDCMJ_CHAKABNICEL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CHAKABNICEL(::HAJDFCHFBGN* a1, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_FEOIFJONLCH = ::Il2CppObject* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::ChimeraDuelEventTargetsSelectorConfig*, const ::MethodInfo*);
    struct Hook_FEOIFJONLCH { static constexpr ::std::uintptr_t rva = 0xC2405C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEOIFJONLCH"; using Fn = Fn_FEOIFJONLCH; };
    ::Il2CppObject* FEOIFJONLCH(::HAJDFCHFBGN* a1, ::RPG::GameCore::ChimeraDuelEventTargetsSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHENDBGDCMJ_FEOIFJONLCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::ChimeraDuelEventTargetsSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHENDBGDCMJ_FEOIFJONLCH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHENDBGDCMJ) == 0x10, "BHENDBGDCMJ size mismatch");
UNITYSDK_DIAG_POP
