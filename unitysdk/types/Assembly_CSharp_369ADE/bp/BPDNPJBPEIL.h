#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fj/FJNNEOKOCJD.h"

#define BPDNPJBPEIL_CTOR_OFFSET UNITYSDK_OFFSET(0xD159610)
#define BPDNPJBPEIL_FKMHKPLBJGD_OFFSET UNITYSDK_OFFSET(0xD158F80)
#define BPDNPJBPEIL_OAGDIHGBBOI_OFFSET UNITYSDK_OFFSET(0xD158FD0)
#define BPDNPJBPEIL_GICABFLDIPA_OFFSET UNITYSDK_OFFSET(0xD159020)

namespace offsets {
struct BPDNPJBPEIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81789u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD159610u;
    static constexpr ::std::uintptr_t kRva_FKMHKPLBJGD = 0xD158F80u;
    static constexpr int kSlot_FKMHKPLBJGD = 12;
    static constexpr ::std::uintptr_t kRva_OAGDIHGBBOI = 0xD158FD0u;
    static constexpr int kSlot_OAGDIHGBBOI = 13;
    static constexpr ::std::uintptr_t kRva_GICABFLDIPA = 0xD159020u;
    static constexpr int kSlot_GICABFLDIPA = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPDNPJBPEIL_TypeDefinitionIndex = 81789u;
#pragma pack(push, 1)
class BPDNPJBPEIL : public ::FJNNEOKOCJD {
public:
    ::LMJPODEEGKK* FKINCGODJEP; // 0x10
    ::ECIIEBFKNMJ* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD159610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDNPJBPEIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDNPJBPEIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKMHKPLBJGD = ::System::Void (*)(void*, ::LMJPODEEGKK*, const ::MethodInfo*);
    struct Hook_FKMHKPLBJGD { static constexpr ::std::uintptr_t rva = 0xD158F80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FKMHKPLBJGD"; using Fn = Fn_FKMHKPLBJGD; };
    ::System::Void FKMHKPLBJGD(::LMJPODEEGKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDNPJBPEIL_FKMHKPLBJGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJPODEEGKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDNPJBPEIL_FKMHKPLBJGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FKMHKPLBJGD(::LMJPODEEGKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_OAGDIHGBBOI = ::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*);
    struct Hook_OAGDIHGBBOI { static constexpr ::std::uintptr_t rva = 0xD158FD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OAGDIHGBBOI"; using Fn = Fn_OAGDIHGBBOI; };
    ::System::Void OAGDIHGBBOI(::ECIIEBFKNMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDNPJBPEIL_OAGDIHGBBOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDNPJBPEIL_OAGDIHGBBOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OAGDIHGBBOI(::ECIIEBFKNMJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_GICABFLDIPA = ::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, const ::MethodInfo*);
    struct Hook_GICABFLDIPA { static constexpr ::std::uintptr_t rva = 0xD159020u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GICABFLDIPA"; using Fn = Fn_GICABFLDIPA; };
    ::System::Boolean GICABFLDIPA(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDNPJBPEIL_GICABFLDIPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDNPJBPEIL_GICABFLDIPA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GICABFLDIPA(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPDNPJBPEIL) == 0x20, "BPDNPJBPEIL size mismatch");
static_assert(offsetof(BPDNPJBPEIL, FKINCGODJEP) == 0x10, "BPDNPJBPEIL.FKINCGODJEP offset mismatch");
static_assert(offsetof(BPDNPJBPEIL, PDENFEFCAGN) == 0x18, "BPDNPJBPEIL.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
