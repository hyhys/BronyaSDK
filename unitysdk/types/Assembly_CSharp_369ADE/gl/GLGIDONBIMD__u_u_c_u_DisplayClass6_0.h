#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GLGIDONBIMD_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0x175509A0)
#define GLGIDONBIMD_U_U_C_U_DISPLAYCLASS6_0_LOADBLOCK_B_0_OFFSET UNITYSDK_OFFSET(0x17550CA0)
#define GLGIDONBIMD_U_U_C_U_DISPLAYCLASS6_0_LOADBLOCK_B_1_OFFSET UNITYSDK_OFFSET(0x17550E10)
#define GLGIDONBIMD_U_U_C_U_DISPLAYCLASS6_0_LOADBLOCK_B_2_OFFSET UNITYSDK_OFFSET(0x17550E50)

namespace offsets {
struct GLGIDONBIMD__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51022u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_loadingTask = 0x20u;
    static constexpr ::std::size_t kField_blockResHandle = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175509A0u;
    static constexpr ::std::uintptr_t kRva_m_LoadBlock_b_u_0 = 0x17550CA0u;
    static constexpr ::std::uintptr_t kRva_m_LoadBlock_b_u_1 = 0x17550E10u;
    static constexpr ::std::uintptr_t kRva_m_LoadBlock_b_u_2 = 0x17550E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLGIDONBIMD__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 51022u;
#pragma pack(push, 1)
class GLGIDONBIMD__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::GLGIDONBIMD* u_u_4_u_this; // 0x18
    ::MEHINBDPFCF* loadingTask; // 0x20
    ::System::Int32 blockResHandle; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175509A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGIDONBIMD_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGIDONBIMD_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadBlock_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_LoadBlock_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17550CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadBlock>b__0"; using Fn = Fn_m_LoadBlock_b_u_0; };
    ::System::Void m_LoadBlock_b_u_0(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGIDONBIMD_U_U_C_U_DISPLAYCLASS6_0_LOADBLOCK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGIDONBIMD_U_U_C_U_DISPLAYCLASS6_0_LOADBLOCK_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LoadBlock_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadBlock_b_u_1 { static constexpr ::std::uintptr_t rva = 0x17550E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadBlock>b__1"; using Fn = Fn_m_LoadBlock_b_u_1; };
    ::System::Void m_LoadBlock_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGIDONBIMD_U_U_C_U_DISPLAYCLASS6_0_LOADBLOCK_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGIDONBIMD_U_U_C_U_DISPLAYCLASS6_0_LOADBLOCK_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadBlock_b_u_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_LoadBlock_b_u_2 { static constexpr ::std::uintptr_t rva = 0x17550E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadBlock>b__2"; using Fn = Fn_m_LoadBlock_b_u_2; };
    ::System::Void m_LoadBlock_b_u_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGIDONBIMD_U_U_C_U_DISPLAYCLASS6_0_LOADBLOCK_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGIDONBIMD_U_U_C_U_DISPLAYCLASS6_0_LOADBLOCK_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLGIDONBIMD__u_u_c_u_DisplayClass6_0) == 0x30, "GLGIDONBIMD__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(GLGIDONBIMD__u_u_c_u_DisplayClass6_0, name) == 0x10, "GLGIDONBIMD__u_u_c_u_DisplayClass6_0.name offset mismatch");
static_assert(offsetof(GLGIDONBIMD__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x18, "GLGIDONBIMD__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GLGIDONBIMD__u_u_c_u_DisplayClass6_0, loadingTask) == 0x20, "GLGIDONBIMD__u_u_c_u_DisplayClass6_0.loadingTask offset mismatch");
static_assert(offsetof(GLGIDONBIMD__u_u_c_u_DisplayClass6_0, blockResHandle) == 0x28, "GLGIDONBIMD__u_u_c_u_DisplayClass6_0.blockResHandle offset mismatch");
UNITYSDK_DIAG_POP
