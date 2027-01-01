#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsIssueHintPopupShowType.h"

#define MIFEMBBHLPB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2597C0)
#define MIFEMBBHLPB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F259520)

namespace offsets {
struct MIFEMBBHLPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14432u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIDHGBEAJMA = 0x10u;
    static constexpr ::std::size_t kField_OOKJNEGICEI = 0x18u;
    static constexpr ::std::size_t kField_BDKECJFBAJJ = 0x20u;
    static constexpr ::std::size_t kField_OMLFNLJDHKG = 0x28u;
    static constexpr ::std::size_t kField_IHALCLABNOJ = 0x30u;
    static constexpr ::std::size_t kField_AEONKNDCDKN = 0x34u;
    static constexpr ::std::size_t kField_CFKKNEHABHH = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2597C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F259520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIFEMBBHLPB_TypeDefinitionIndex = 14432u;
#pragma pack(push, 1)
class MIFEMBBHLPB : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* LIDHGBEAJMA; // 0x10
    ::Il2CppArray<::System::UInt32>* OOKJNEGICEI; // 0x18
    ::Il2CppArray<::System::UInt32>* BDKECJFBAJJ; // 0x20
    ::Il2CppArray<::System::UInt32>* OMLFNLJDHKG; // 0x28
    ::System::UInt32 IHALCLABNOJ; // 0x30
    ::System::UInt32 AEONKNDCDKN; // 0x34
    ::RPG::GameCore::LimaoNewsIssueHintPopupShowType CFKKNEHABHH; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2597C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIFEMBBHLPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIFEMBBHLPB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MIFEMBBHLPB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F259520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MIFEMBBHLPB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIFEMBBHLPB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MIFEMBBHLPB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIFEMBBHLPB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIFEMBBHLPB) == 0x40, "MIFEMBBHLPB size mismatch");
static_assert(offsetof(MIFEMBBHLPB, LIDHGBEAJMA) == 0x10, "MIFEMBBHLPB.LIDHGBEAJMA offset mismatch");
static_assert(offsetof(MIFEMBBHLPB, OOKJNEGICEI) == 0x18, "MIFEMBBHLPB.OOKJNEGICEI offset mismatch");
static_assert(offsetof(MIFEMBBHLPB, BDKECJFBAJJ) == 0x20, "MIFEMBBHLPB.BDKECJFBAJJ offset mismatch");
static_assert(offsetof(MIFEMBBHLPB, OMLFNLJDHKG) == 0x28, "MIFEMBBHLPB.OMLFNLJDHKG offset mismatch");
static_assert(offsetof(MIFEMBBHLPB, IHALCLABNOJ) == 0x30, "MIFEMBBHLPB.IHALCLABNOJ offset mismatch");
static_assert(offsetof(MIFEMBBHLPB, AEONKNDCDKN) == 0x34, "MIFEMBBHLPB.AEONKNDCDKN offset mismatch");
static_assert(offsetof(MIFEMBBHLPB, CFKKNEHABHH) == 0x38, "MIFEMBBHLPB.CFKKNEHABHH offset mismatch");
UNITYSDK_DIAG_POP
