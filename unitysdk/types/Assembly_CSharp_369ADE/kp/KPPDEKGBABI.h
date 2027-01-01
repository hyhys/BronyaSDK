#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hm/HMDKMIJLJFH.h"

#define KPPDEKGBABI_CTOR_OFFSET UNITYSDK_OFFSET(0xC597F60)
#define KPPDEKGBABI_MLCNIILCMKE_OFFSET UNITYSDK_OFFSET(0xC597F70)
#define KPPDEKGBABI_MPDEDENADJH_OFFSET UNITYSDK_OFFSET(0xC598020)
#define KPPDEKGBABI_EJDCAOKOMNG_OFFSET UNITYSDK_OFFSET(0xC5980D0)
#define KPPDEKGBABI_MPHHNKLDHFJ_OFFSET UNITYSDK_OFFSET(0xC5981C0)
#define KPPDEKGBABI_MHPFAEGKDGG_OFFSET UNITYSDK_OFFSET(0xC5982D0)
#define KPPDEKGBABI_LCJILKAHEGN_OFFSET UNITYSDK_OFFSET(0xC598400)

namespace offsets {
struct KPPDEKGBABI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81962u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC597F60u;
    static constexpr ::std::uintptr_t kRva_MLCNIILCMKE = 0xC597F70u;
    static constexpr int kSlot_MLCNIILCMKE = 23;
    static constexpr ::std::uintptr_t kRva_MPDEDENADJH = 0xC598020u;
    static constexpr int kSlot_MPDEDENADJH = 25;
    static constexpr ::std::uintptr_t kRva_EJDCAOKOMNG = 0xC5980D0u;
    static constexpr int kSlot_EJDCAOKOMNG = 32;
    static constexpr ::std::uintptr_t kRva_MPHHNKLDHFJ = 0xC5981C0u;
    static constexpr int kSlot_MPHHNKLDHFJ = 34;
    static constexpr ::std::uintptr_t kRva_MHPFAEGKDGG = 0xC5982D0u;
    static constexpr int kSlot_MHPFAEGKDGG = 36;
    static constexpr ::std::uintptr_t kRva_LCJILKAHEGN = 0xC598400u;
    static constexpr int kSlot_LCJILKAHEGN = 37;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPPDEKGBABI_TypeDefinitionIndex = 81962u;
#pragma pack(push, 1)
class KPPDEKGBABI : public ::HMDKMIJLJFH {
public:
    ::OPMNMIEBEKI* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OPMNMIEBEKI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC597F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OPMNMIEBEKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPDEKGBABI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OPMNMIEBEKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPDEKGBABI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLCNIILCMKE = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelSummonNode*, const ::MethodInfo*);
    struct Hook_MLCNIILCMKE { static constexpr ::std::uintptr_t rva = 0xC597F70u; static constexpr int slot = 23; static constexpr ::std::string_view name = "MLCNIILCMKE"; using Fn = Fn_MLCNIILCMKE; };
    ::System::Boolean MLCNIILCMKE(::RPG::GameCore::ChimeraDuelSummonNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPDEKGBABI_MLCNIILCMKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelSummonNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPDEKGBABI_MLCNIILCMKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MLCNIILCMKE(::RPG::GameCore::ChimeraDuelSummonNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_MPDEDENADJH = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelHysilensEffectNode*, const ::MethodInfo*);
    struct Hook_MPDEDENADJH { static constexpr ::std::uintptr_t rva = 0xC598020u; static constexpr int slot = 25; static constexpr ::std::string_view name = "MPDEDENADJH"; using Fn = Fn_MPDEDENADJH; };
    ::System::Boolean MPDEDENADJH(::RPG::GameCore::ChimeraDuelHysilensEffectNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPDEKGBABI_MPDEDENADJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelHysilensEffectNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPDEKGBABI_MPDEDENADJH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MPDEDENADJH(::RPG::GameCore::ChimeraDuelHysilensEffectNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_EJDCAOKOMNG = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelCreateChimeraNode*, const ::MethodInfo*);
    struct Hook_EJDCAOKOMNG { static constexpr ::std::uintptr_t rva = 0xC5980D0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "EJDCAOKOMNG"; using Fn = Fn_EJDCAOKOMNG; };
    ::System::Boolean EJDCAOKOMNG(::RPG::GameCore::ChimeraDuelCreateChimeraNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPDEKGBABI_EJDCAOKOMNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelCreateChimeraNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPDEKGBABI_EJDCAOKOMNG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EJDCAOKOMNG(::RPG::GameCore::ChimeraDuelCreateChimeraNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_MPHHNKLDHFJ = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelUIMoveToSummonQueueNode*, const ::MethodInfo*);
    struct Hook_MPHHNKLDHFJ { static constexpr ::std::uintptr_t rva = 0xC5981C0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "MPHHNKLDHFJ"; using Fn = Fn_MPHHNKLDHFJ; };
    ::System::Boolean MPHHNKLDHFJ(::RPG::GameCore::ChimeraDuelUIMoveToSummonQueueNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPDEKGBABI_MPHHNKLDHFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelUIMoveToSummonQueueNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPDEKGBABI_MPHHNKLDHFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MPHHNKLDHFJ(::RPG::GameCore::ChimeraDuelUIMoveToSummonQueueNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_MHPFAEGKDGG = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelSetChimeraLightWeightActiveNode*, const ::MethodInfo*);
    struct Hook_MHPFAEGKDGG { static constexpr ::std::uintptr_t rva = 0xC5982D0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "MHPFAEGKDGG"; using Fn = Fn_MHPFAEGKDGG; };
    ::System::Boolean MHPFAEGKDGG(::RPG::GameCore::ChimeraDuelSetChimeraLightWeightActiveNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPDEKGBABI_MHPFAEGKDGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelSetChimeraLightWeightActiveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPDEKGBABI_MHPFAEGKDGG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MHPFAEGKDGG(::RPG::GameCore::ChimeraDuelSetChimeraLightWeightActiveNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_LCJILKAHEGN = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelReorderChimeraNode*, const ::MethodInfo*);
    struct Hook_LCJILKAHEGN { static constexpr ::std::uintptr_t rva = 0xC598400u; static constexpr int slot = 37; static constexpr ::std::string_view name = "LCJILKAHEGN"; using Fn = Fn_LCJILKAHEGN; };
    ::System::Boolean LCJILKAHEGN(::RPG::GameCore::ChimeraDuelReorderChimeraNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPDEKGBABI_LCJILKAHEGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraDuelReorderChimeraNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPDEKGBABI_LCJILKAHEGN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LCJILKAHEGN(::RPG::GameCore::ChimeraDuelReorderChimeraNode* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPPDEKGBABI) == 0x28, "KPPDEKGBABI size mismatch");
static_assert(offsetof(KPPDEKGBABI, EEFMDEHLLFI) == 0x20, "KPPDEKGBABI.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
