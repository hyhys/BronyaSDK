#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GMOJFIOPIAD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1757B540)
#define GMOJFIOPIAD_U_U_C_U_DISPLAYCLASS2_0_EVALUATEPARALLEL_B_0_OFFSET UNITYSDK_OFFSET(0x1757C690)

namespace offsets {
struct GMOJFIOPIAD__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81936u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fallbackOrder = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1757B540u;
    static constexpr ::std::uintptr_t kRva_u_u_EvaluateParallel_b_u_0 = 0x1757C690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMOJFIOPIAD__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 81936u;
#pragma pack(push, 1)
class GMOJFIOPIAD__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::BaseChimeraDuelNode*, ::System::Int32>* fallbackOrder; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1757B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOJFIOPIAD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOJFIOPIAD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EvaluateParallel_b_u_0 = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_EvaluateParallel_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1757C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EvaluateParallel>b__0"; using Fn = Fn_u_u_EvaluateParallel_b_u_0; };
    ::System::Int32 u_u_EvaluateParallel_b_u_0(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOJFIOPIAD_U_U_C_U_DISPLAYCLASS2_0_EVALUATEPARALLEL_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOJFIOPIAD_U_U_C_U_DISPLAYCLASS2_0_EVALUATEPARALLEL_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMOJFIOPIAD__u_u_c_u_DisplayClass2_0) == 0x18, "GMOJFIOPIAD__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(GMOJFIOPIAD__u_u_c_u_DisplayClass2_0, fallbackOrder) == 0x10, "GMOJFIOPIAD__u_u_c_u_DisplayClass2_0.fallbackOrder offset mismatch");
UNITYSDK_DIAG_POP
