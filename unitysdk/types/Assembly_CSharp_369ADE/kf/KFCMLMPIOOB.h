#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFCMLMPIOOB_CTOR_OFFSET UNITYSDK_OFFSET(0xC3087D0)
#define KFCMLMPIOOB_CHAKABNICEL_OFFSET UNITYSDK_OFFSET(0xC3085C0)
#define KFCMLMPIOOB_FEOIFJONLCH_OFFSET UNITYSDK_OFFSET(0xC308680)

namespace offsets {
struct KFCMLMPIOOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81851u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3087D0u;
    static constexpr ::std::uintptr_t kRva_CHAKABNICEL = 0xC3085C0u;
    static constexpr int kSlot_CHAKABNICEL = 4;
    static constexpr ::std::uintptr_t kRva_FEOIFJONLCH = 0xC308680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFCMLMPIOOB_TypeDefinitionIndex = 81851u;
#pragma pack(push, 1)
class KFCMLMPIOOB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3087D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFCMLMPIOOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFCMLMPIOOB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHAKABNICEL = ::Il2CppObject* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_CHAKABNICEL { static constexpr ::std::uintptr_t rva = 0xC3085C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CHAKABNICEL"; using Fn = Fn_CHAKABNICEL; };
    ::Il2CppObject* CHAKABNICEL(::HAJDFCHFBGN* a1, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFCMLMPIOOB_CHAKABNICEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFCMLMPIOOB_CHAKABNICEL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CHAKABNICEL(::HAJDFCHFBGN* a1, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_FEOIFJONLCH = ::Il2CppList<::KAKADGHNMFK*>* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::ChimeraDuelOrderedEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_FEOIFJONLCH { static constexpr ::std::uintptr_t rva = 0xC308680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEOIFJONLCH"; using Fn = Fn_FEOIFJONLCH; };
    ::Il2CppList<::KAKADGHNMFK*>* FEOIFJONLCH(::HAJDFCHFBGN* a1, ::RPG::GameCore::ChimeraDuelOrderedEntitiesSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFCMLMPIOOB_FEOIFJONLCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KAKADGHNMFK*>* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::ChimeraDuelOrderedEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFCMLMPIOOB_FEOIFJONLCH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFCMLMPIOOB) == 0x10, "KFCMLMPIOOB size mismatch");
UNITYSDK_DIAG_POP
