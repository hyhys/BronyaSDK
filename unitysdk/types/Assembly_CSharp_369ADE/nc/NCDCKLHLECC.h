#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define NCDCKLHLECC_BOMPMIDGNBL_OFFSET UNITYSDK_OFFSET(0xCB6F320)
#define NCDCKLHLECC_OMKCCFCKGAL_OFFSET UNITYSDK_OFFSET(0xCB6F790)
#define NCDCKLHLECC_DOBKNBECLFJ_OFFSET UNITYSDK_OFFSET(0xCB6F840)
#define NCDCKLHLECC_OPKDMNAMCCA_OFFSET UNITYSDK_OFFSET(0xCB6F910)
#define NCDCKLHLECC_MDOIGBCNMNB_OFFSET UNITYSDK_OFFSET(0xCB6FA60)
#define NCDCKLHLECC_IGGJJKJBAFL_OFFSET UNITYSDK_OFFSET(0xCB6FB30)
#define NCDCKLHLECC_PPKJDDGJACL_OFFSET UNITYSDK_OFFSET(0xCB6FC00)
#define NCDCKLHLECC_HJDOBBEHLJG_OFFSET UNITYSDK_OFFSET(0xCB6FD70)
#define NCDCKLHLECC_KBOGJLOLHJB_OFFSET UNITYSDK_OFFSET(0xCB6FE60)
#define NCDCKLHLECC_CJGPBMMCEBB_OFFSET UNITYSDK_OFFSET(0xCB6FF40)
#define NCDCKLHLECC_LCEANFKNNIF_OFFSET UNITYSDK_OFFSET(0xCB70000)
#define NCDCKLHLECC_FCJCAIDAKOH_OFFSET UNITYSDK_OFFSET(0xCB700B0)
#define NCDCKLHLECC_AAMBGHEEACK_OFFSET UNITYSDK_OFFSET(0xCB70100)
#define NCDCKLHLECC_DHHGLHOOCMA_OFFSET UNITYSDK_OFFSET(0xCB70150)
#define NCDCKLHLECC_JFNHKEKIDKJ_OFFSET UNITYSDK_OFFSET(0xCB6FD20)
#define NCDCKLHLECC_MNAEDLHMNMC_OFFSET UNITYSDK_OFFSET(0xCB701A0)

namespace offsets {
struct NCDCKLHLECC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80972u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BOMPMIDGNBL = 0xCB6F320u;
    static constexpr ::std::uintptr_t kRva_OMKCCFCKGAL = 0xCB6F790u;
    static constexpr ::std::uintptr_t kRva_DOBKNBECLFJ = 0xCB6F840u;
    static constexpr ::std::uintptr_t kRva_OPKDMNAMCCA = 0xCB6F910u;
    static constexpr ::std::uintptr_t kRva_MDOIGBCNMNB = 0xCB6FA60u;
    static constexpr ::std::uintptr_t kRva_IGGJJKJBAFL = 0xCB6FB30u;
    static constexpr ::std::uintptr_t kRva_PPKJDDGJACL = 0xCB6FC00u;
    static constexpr ::std::uintptr_t kRva_HJDOBBEHLJG = 0xCB6FD70u;
    static constexpr ::std::uintptr_t kRva_KBOGJLOLHJB = 0xCB6FE60u;
    static constexpr ::std::uintptr_t kRva_CJGPBMMCEBB = 0xCB6FF40u;
    static constexpr ::std::uintptr_t kRva_LCEANFKNNIF = 0xCB70000u;
    static constexpr ::std::uintptr_t kRva_FCJCAIDAKOH = 0xCB700B0u;
    static constexpr ::std::uintptr_t kRva_AAMBGHEEACK = 0xCB70100u;
    static constexpr ::std::uintptr_t kRva_DHHGLHOOCMA = 0xCB70150u;
    static constexpr ::std::uintptr_t kRva_JFNHKEKIDKJ = 0xCB6FD20u;
    static constexpr ::std::uintptr_t kRva_MNAEDLHMNMC = 0xCB701A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCDCKLHLECC_TypeDefinitionIndex = 80972u;
#pragma pack(push, 1)
class NCDCKLHLECC : public ::Il2CppObject {
public:
    using m_ApplyDamageAsync_d_u_2 = ::NCDCKLHLECC__m_ApplyDamageAsync_d_u_2;
    using m_ApplyDirectDamageAsync_d_u_4 = ::NCDCKLHLECC__m_ApplyDirectDamageAsync_d_u_4;
    using m_ApplyHealAsync_d_u_8 = ::NCDCKLHLECC__m_ApplyHealAsync_d_u_8;
    using m_ExecuteNewTurnActionsAsync_d_u_10 = ::NCDCKLHLECC__m_ExecuteNewTurnActionsAsync_d_u_10;
    using m_PrepareTurnStartAsync_d_u_9 = ::NCDCKLHLECC__m_PrepareTurnStartAsync_d_u_9;
    using m_PublishDamageFeedbackAsync_d_u_3 = ::NCDCKLHLECC__m_PublishDamageFeedbackAsync_d_u_3;
    using m_TriggerMiracleAsync_d_u_1 = ::NCDCKLHLECC__m_TriggerMiracleAsync_d_u_1;
    using m_TryPurifyAsync_d_u_5 = ::NCDCKLHLECC__m_TryPurifyAsync_d_u_5;
    using u_u_ReducePurifiableBuffStacksAsync_d_u_7 = ::NCDCKLHLECC__u_u_ReducePurifiableBuffStacksAsync_d_u_7;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BOMPMIDGNBL = ::System::Int32 (*)(::OABONKPCGKA*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BOMPMIDGNBL { static constexpr ::std::uintptr_t rva = 0xCB6F320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOMPMIDGNBL"; using Fn = Fn_BOMPMIDGNBL; };
    static ::System::Int32 BOMPMIDGNBL(::OABONKPCGKA* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_BOMPMIDGNBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::OABONKPCGKA*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_BOMPMIDGNBL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OMKCCFCKGAL = ::Cysharp::Threading::Tasks::UniTask (*)(::OABONKPCGKA*, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OMKCCFCKGAL { static constexpr ::std::uintptr_t rva = 0xCB6F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMKCCFCKGAL"; using Fn = Fn_OMKCCFCKGAL; };
    static ::Cysharp::Threading::Tasks::UniTask OMKCCFCKGAL(::OABONKPCGKA* a1, ::System::UInt32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_OMKCCFCKGAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::OABONKPCGKA*, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_OMKCCFCKGAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DOBKNBECLFJ = ::Il2CppObject* (*)(::OABONKPCGKA*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_DOBKNBECLFJ { static constexpr ::std::uintptr_t rva = 0xCB6F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOBKNBECLFJ"; using Fn = Fn_DOBKNBECLFJ; };
    static ::Il2CppObject* DOBKNBECLFJ(::OABONKPCGKA* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_DOBKNBECLFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::OABONKPCGKA*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_DOBKNBECLFJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OPKDMNAMCCA = ::Cysharp::Threading::Tasks::UniTask (*)(::OABONKPCGKA*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OPKDMNAMCCA { static constexpr ::std::uintptr_t rva = 0xCB6F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPKDMNAMCCA"; using Fn = Fn_OPKDMNAMCCA; };
    static ::Cysharp::Threading::Tasks::UniTask OPKDMNAMCCA(::OABONKPCGKA* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType a6, ::System::Threading::CancellationToken a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_OPKDMNAMCCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::OABONKPCGKA*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_OPKDMNAMCCA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_MDOIGBCNMNB = ::Il2CppObject* (*)(::OABONKPCGKA*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_MDOIGBCNMNB { static constexpr ::std::uintptr_t rva = 0xCB6FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDOIGBCNMNB"; using Fn = Fn_MDOIGBCNMNB; };
    static ::Il2CppObject* MDOIGBCNMNB(::OABONKPCGKA* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_MDOIGBCNMNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::OABONKPCGKA*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_MDOIGBCNMNB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IGGJJKJBAFL = ::Cysharp::Threading::Tasks::UniTask (*)(::OABONKPCGKA*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_IGGJJKJBAFL { static constexpr ::std::uintptr_t rva = 0xCB6FB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGGJJKJBAFL"; using Fn = Fn_IGGJJKJBAFL; };
    static ::Cysharp::Threading::Tasks::UniTask IGGJJKJBAFL(::OABONKPCGKA* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_IGGJJKJBAFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::OABONKPCGKA*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_IGGJJKJBAFL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PPKJDDGJACL = ::System::Void (*)(::OABONKPCGKA*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PPKJDDGJACL { static constexpr ::std::uintptr_t rva = 0xCB6FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPKJDDGJACL"; using Fn = Fn_PPKJDDGJACL; };
    static ::System::Void PPKJDDGJACL(::OABONKPCGKA* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_PPKJDDGJACL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OABONKPCGKA*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_PPKJDDGJACL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HJDOBBEHLJG = ::Cysharp::Threading::Tasks::UniTask (*)(::OKIBCDEFAAM*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_HJDOBBEHLJG { static constexpr ::std::uintptr_t rva = 0xCB6FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJDOBBEHLJG"; using Fn = Fn_HJDOBBEHLJG; };
    static ::Cysharp::Threading::Tasks::UniTask HJDOBBEHLJG(::OKIBCDEFAAM* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_HJDOBBEHLJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::OKIBCDEFAAM*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_HJDOBBEHLJG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KBOGJLOLHJB = ::Il2CppObject* (*)(::OABONKPCGKA*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_KBOGJLOLHJB { static constexpr ::std::uintptr_t rva = 0xCB6FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBOGJLOLHJB"; using Fn = Fn_KBOGJLOLHJB; };
    static ::Il2CppObject* KBOGJLOLHJB(::OABONKPCGKA* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_KBOGJLOLHJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::OABONKPCGKA*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_KBOGJLOLHJB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CJGPBMMCEBB = ::Cysharp::Threading::Tasks::UniTask (*)(::OABONKPCGKA*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_CJGPBMMCEBB { static constexpr ::std::uintptr_t rva = 0xCB6FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJGPBMMCEBB"; using Fn = Fn_CJGPBMMCEBB; };
    static ::Cysharp::Threading::Tasks::UniTask CJGPBMMCEBB(::OABONKPCGKA* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_CJGPBMMCEBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::OABONKPCGKA*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_CJGPBMMCEBB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LCEANFKNNIF = ::Cysharp::Threading::Tasks::UniTask (*)(::OABONKPCGKA*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_LCEANFKNNIF { static constexpr ::std::uintptr_t rva = 0xCB70000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCEANFKNNIF"; using Fn = Fn_LCEANFKNNIF; };
    static ::Cysharp::Threading::Tasks::UniTask LCEANFKNNIF(::OABONKPCGKA* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_LCEANFKNNIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::OABONKPCGKA*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_LCEANFKNNIF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FCJCAIDAKOH = ::System::Boolean (*)(::OABONKPCGKA*, const ::MethodInfo*);
    struct Hook_FCJCAIDAKOH { static constexpr ::std::uintptr_t rva = 0xCB700B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCJCAIDAKOH"; using Fn = Fn_FCJCAIDAKOH; };
    static ::System::Boolean FCJCAIDAKOH(::OABONKPCGKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_FCJCAIDAKOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OABONKPCGKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_FCJCAIDAKOH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AAMBGHEEACK = ::System::Boolean (*)(::OABONKPCGKA*, const ::MethodInfo*);
    struct Hook_AAMBGHEEACK { static constexpr ::std::uintptr_t rva = 0xCB70100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAMBGHEEACK"; using Fn = Fn_AAMBGHEEACK; };
    static ::System::Boolean AAMBGHEEACK(::OABONKPCGKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_AAMBGHEEACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OABONKPCGKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_AAMBGHEEACK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DHHGLHOOCMA = ::System::Boolean (*)(::OABONKPCGKA*, const ::MethodInfo*);
    struct Hook_DHHGLHOOCMA { static constexpr ::std::uintptr_t rva = 0xCB70150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHHGLHOOCMA"; using Fn = Fn_DHHGLHOOCMA; };
    static ::System::Boolean DHHGLHOOCMA(::OABONKPCGKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_DHHGLHOOCMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OABONKPCGKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_DHHGLHOOCMA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JFNHKEKIDKJ = ::System::Boolean (*)(::OABONKPCGKA*, const ::MethodInfo*);
    struct Hook_JFNHKEKIDKJ { static constexpr ::std::uintptr_t rva = 0xCB6FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFNHKEKIDKJ"; using Fn = Fn_JFNHKEKIDKJ; };
    static ::System::Boolean JFNHKEKIDKJ(::OABONKPCGKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_JFNHKEKIDKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OABONKPCGKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_JFNHKEKIDKJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MNAEDLHMNMC = ::System::Boolean (*)(::OABONKPCGKA*, const ::MethodInfo*);
    struct Hook_MNAEDLHMNMC { static constexpr ::std::uintptr_t rva = 0xCB701A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNAEDLHMNMC"; using Fn = Fn_MNAEDLHMNMC; };
    static ::System::Boolean MNAEDLHMNMC(::OABONKPCGKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCDCKLHLECC_MNAEDLHMNMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OABONKPCGKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCDCKLHLECC_MNAEDLHMNMC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCDCKLHLECC) == 0x10, "NCDCKLHLECC size mismatch");
UNITYSDK_DIAG_POP
