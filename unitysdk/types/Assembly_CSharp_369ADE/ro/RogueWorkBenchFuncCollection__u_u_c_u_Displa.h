#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF48B720)
#define RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_U_U_C_U_DISPLAYCLASS9_0_SORTITEMS_B_0_OFFSET UNITYSDK_OFFSET(0xF48B830)

namespace RPG::Client {
namespace offsets {
struct RogueWorkBenchFuncCollection__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70486u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_indexMap = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF48B720u;
    static constexpr ::std::uintptr_t kRva_u_u_SortItems_b_u_0 = 0xF48B830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueWorkBenchFuncCollection__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 70486u;
#pragma pack(push, 1)
class RogueWorkBenchFuncCollection__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* indexMap; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF48B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SortItems_b_u_0 = ::System::Int32 (*)(void*, ::RPG::Client::RogueWorkBenchFuncItem*, ::RPG::Client::RogueWorkBenchFuncItem*, const ::MethodInfo*);
    struct Hook_u_u_SortItems_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF48B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SortItems>b__0"; using Fn = Fn_u_u_SortItems_b_u_0; };
    ::System::Int32 u_u_SortItems_b_u_0(::RPG::Client::RogueWorkBenchFuncItem* a1, ::RPG::Client::RogueWorkBenchFuncItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_U_U_C_U_DISPLAYCLASS9_0_SORTITEMS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RogueWorkBenchFuncItem*, ::RPG::Client::RogueWorkBenchFuncItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHFUNCCOLLECTION_U_U_C_U_DISPLAYCLASS9_0_SORTITEMS_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueWorkBenchFuncCollection__u_u_c_u_DisplayClass9_0) == 0x18, "RogueWorkBenchFuncCollection__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(RogueWorkBenchFuncCollection__u_u_c_u_DisplayClass9_0, indexMap) == 0x10, "RogueWorkBenchFuncCollection__u_u_c_u_DisplayClass9_0.indexMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
