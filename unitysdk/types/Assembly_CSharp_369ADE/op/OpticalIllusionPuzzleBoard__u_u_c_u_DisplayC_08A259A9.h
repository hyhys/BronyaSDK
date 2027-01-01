#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS100_2_CTOR_OFFSET UNITYSDK_OFFSET(0xF15FC70)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS100_2_BFS_B_2_OFFSET UNITYSDK_OFFSET(0xF160330)

namespace RPG::Client::Prop {
namespace offsets {
struct OpticalIllusionPuzzleBoard__u_u_c_u_DisplayClass100_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83347u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nextNode = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF15FC70u;
    static constexpr ::std::uintptr_t kRva_u_u_BFS_b_u_2 = 0xF160330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpticalIllusionPuzzleBoard__u_u_c_u_DisplayClass100_2_TypeDefinitionIndex = 83347u;
#pragma pack(push, 1)
class OpticalIllusionPuzzleBoard__u_u_c_u_DisplayClass100_2 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::OpticalIllusionPuzzleBoard__IBMIJELKFCI* nextNode; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF15FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS100_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS100_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BFS_b_u_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_BFS_b_u_2 { static constexpr ::std::uintptr_t rva = 0xF160330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BFS>b__2"; using Fn = Fn_u_u_BFS_b_u_2; };
    ::System::Void u_u_BFS_b_u_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS100_2_BFS_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLEBOARD_U_U_C_U_DISPLAYCLASS100_2_BFS_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpticalIllusionPuzzleBoard__u_u_c_u_DisplayClass100_2) == 0x18, "OpticalIllusionPuzzleBoard__u_u_c_u_DisplayClass100_2 size mismatch");
static_assert(offsetof(OpticalIllusionPuzzleBoard__u_u_c_u_DisplayClass100_2, nextNode) == 0x10, "OpticalIllusionPuzzleBoard__u_u_c_u_DisplayClass100_2.nextNode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
