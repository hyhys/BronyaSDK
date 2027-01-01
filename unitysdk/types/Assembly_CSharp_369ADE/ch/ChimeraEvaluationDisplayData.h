#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAEVALUATIONDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDE50F0)
#define RPG_CLIENT_CHIMERAEVALUATIONDISPLAYDATA_COMPARETO_OFFSET UNITYSDK_OFFSET(0xDDE5080)

namespace RPG::Client {
namespace offsets {
struct ChimeraEvaluationDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66109u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EvaluationData = 0x10u;
    static constexpr ::std::size_t kField_ChimeraID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDE50F0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xDDE5080u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraEvaluationDisplayData_TypeDefinitionIndex = 66109u;
#pragma pack(push, 1)
class ChimeraEvaluationDisplayData : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraEvaluationData* EvaluationData; // 0x10
    ::System::UInt32 ChimeraID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDE50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::ChimeraEvaluationDisplayData*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xDDE5080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::ChimeraEvaluationDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAEVALUATIONDISPLAYDATA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ChimeraEvaluationDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAEVALUATIONDISPLAYDATA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::ChimeraEvaluationDisplayData* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraEvaluationDisplayData) == 0x20, "ChimeraEvaluationDisplayData size mismatch");
static_assert(offsetof(ChimeraEvaluationDisplayData, EvaluationData) == 0x10, "ChimeraEvaluationDisplayData.EvaluationData offset mismatch");
static_assert(offsetof(ChimeraEvaluationDisplayData, ChimeraID) == 0x18, "ChimeraEvaluationDisplayData.ChimeraID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
