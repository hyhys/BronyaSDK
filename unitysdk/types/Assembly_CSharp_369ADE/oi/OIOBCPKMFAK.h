#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OIOBCPKMFAK_CTOR_OFFSET UNITYSDK_OFFSET(0xCF8E100)
#define OIOBCPKMFAK_PEMLPLGBPCL_OFFSET UNITYSDK_OFFSET(0xCF8E370)
#define OIOBCPKMFAK_JJCMLFADNMA_OFFSET UNITYSDK_OFFSET(0xCF8E470)
#define OIOBCPKMFAK_HFGFGHJLKPE_OFFSET UNITYSDK_OFFSET(0xCF8E570)
#define OIOBCPKMFAK_AJCFBEEKBLC_OFFSET UNITYSDK_OFFSET(0xCF8E6D0)
#define OIOBCPKMFAK_BDKHLAJBBOI_OFFSET UNITYSDK_OFFSET(0xCF8E830)
#define OIOBCPKMFAK_PAFCMAMJENB_OFFSET UNITYSDK_OFFSET(0xCF8E950)
#define OIOBCPKMFAK_MKFALKGJGFC_OFFSET UNITYSDK_OFFSET(0xCF8E110)

namespace offsets {
struct OIOBCPKMFAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83088u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOIDAODJFKF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF8E100u;
    static constexpr ::std::uintptr_t kRva_PEMLPLGBPCL = 0xCF8E370u;
    static constexpr ::std::uintptr_t kRva_JJCMLFADNMA = 0xCF8E470u;
    static constexpr ::std::uintptr_t kRva_HFGFGHJLKPE = 0xCF8E570u;
    static constexpr ::std::uintptr_t kRva_AJCFBEEKBLC = 0xCF8E6D0u;
    static constexpr ::std::uintptr_t kRva_BDKHLAJBBOI = 0xCF8E830u;
    static constexpr ::std::uintptr_t kRva_PAFCMAMJENB = 0xCF8E950u;
    static constexpr ::std::uintptr_t kRva_MKFALKGJGFC = 0xCF8E110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIOBCPKMFAK_TypeDefinitionIndex = 83088u;
#pragma pack(push, 1)
class OIOBCPKMFAK : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::OIOBCPKMFAK__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::OIOBCPKMFAK__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::OIOBCPKMFAK__u_u_c_u_DisplayClass5_0;
    ::Il2CppList<::GIOEJLBCJIE*>* FOIDAODJFKF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppList<::RPG::Client::Prop::ChimeraEvaluationSlotConfig*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF8E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::Il2CppList<::RPG::Client::Prop::ChimeraEvaluationSlotConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOBCPKMFAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppList<::RPG::Client::Prop::ChimeraEvaluationSlotConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOBCPKMFAK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PEMLPLGBPCL = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_PEMLPLGBPCL { static constexpr ::std::uintptr_t rva = 0xCF8E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEMLPLGBPCL"; using Fn = Fn_PEMLPLGBPCL; };
    ::System::Void PEMLPLGBPCL(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOBCPKMFAK_PEMLPLGBPCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOBCPKMFAK_PEMLPLGBPCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJCMLFADNMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJCMLFADNMA { static constexpr ::std::uintptr_t rva = 0xCF8E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJCMLFADNMA"; using Fn = Fn_JJCMLFADNMA; };
    ::System::Void JJCMLFADNMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOBCPKMFAK_JJCMLFADNMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOBCPKMFAK_JJCMLFADNMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFGFGHJLKPE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HFGFGHJLKPE { static constexpr ::std::uintptr_t rva = 0xCF8E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFGFGHJLKPE"; using Fn = Fn_HFGFGHJLKPE; };
    ::System::Void HFGFGHJLKPE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOBCPKMFAK_HFGFGHJLKPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOBCPKMFAK_HFGFGHJLKPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJCFBEEKBLC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AJCFBEEKBLC { static constexpr ::std::uintptr_t rva = 0xCF8E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJCFBEEKBLC"; using Fn = Fn_AJCFBEEKBLC; };
    ::System::Void AJCFBEEKBLC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOBCPKMFAK_AJCFBEEKBLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOBCPKMFAK_AJCFBEEKBLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDKHLAJBBOI = ::UnityEngine::Transform* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BDKHLAJBBOI { static constexpr ::std::uintptr_t rva = 0xCF8E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDKHLAJBBOI"; using Fn = Fn_BDKHLAJBBOI; };
    ::UnityEngine::Transform* BDKHLAJBBOI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOBCPKMFAK_BDKHLAJBBOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOBCPKMFAK_BDKHLAJBBOI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAFCMAMJENB = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::ChimeraEvaluationSlotConfig*>*, const ::MethodInfo*);
    struct Hook_PAFCMAMJENB { static constexpr ::std::uintptr_t rva = 0xCF8E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAFCMAMJENB"; using Fn = Fn_PAFCMAMJENB; };
    ::System::Void PAFCMAMJENB(::Il2CppList<::RPG::Client::Prop::ChimeraEvaluationSlotConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOBCPKMFAK_PAFCMAMJENB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::ChimeraEvaluationSlotConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOBCPKMFAK_PAFCMAMJENB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKFALKGJGFC = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppList<::RPG::Client::Prop::ChimeraEvaluationSlotConfig*>*, const ::MethodInfo*);
    struct Hook_MKFALKGJGFC { static constexpr ::std::uintptr_t rva = 0xCF8E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKFALKGJGFC"; using Fn = Fn_MKFALKGJGFC; };
    ::System::Void MKFALKGJGFC(::UnityEngine::Transform* a1, ::Il2CppList<::RPG::Client::Prop::ChimeraEvaluationSlotConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIOBCPKMFAK_MKFALKGJGFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::Il2CppList<::RPG::Client::Prop::ChimeraEvaluationSlotConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIOBCPKMFAK_MKFALKGJGFC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIOBCPKMFAK) == 0x18, "OIOBCPKMFAK size mismatch");
static_assert(offsetof(OIOBCPKMFAK, FOIDAODJFKF) == 0x10, "OIOBCPKMFAK.FOIDAODJFKF offset mismatch");
UNITYSDK_DIAG_POP
