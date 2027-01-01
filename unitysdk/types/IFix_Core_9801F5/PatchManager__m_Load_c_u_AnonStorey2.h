#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_CORE_PATCHMANAGER_M_LOAD_C_U_ANONSTOREY2_CTOR_OFFSET UNITYSDK_OFFSET(0x1D96B880)
#define IFIX_CORE_PATCHMANAGER_M_LOAD_C_U_ANONSTOREY2_M_0_OFFSET UNITYSDK_OFFSET(0x1D972E50)

namespace IFix::Core {
namespace offsets {
struct PatchManager__m_Load_c_u_AnonStorey2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7129u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFixPatched = 0x10u;
    static constexpr ::std::size_t kField_patchedIDs = 0x18u;
    static constexpr ::std::size_t kField_fixCount = 0x20u;
    static constexpr ::std::size_t kField_maxPos = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D96B880u;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_0 = 0x1D972E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PatchManager__m_Load_c_u_AnonStorey2_TypeDefinitionIndex = 7129u;
#pragma pack(push, 1)
class PatchManager__m_Load_c_u_AnonStorey2 : public ::Il2CppObject {
public:
    ::System::Type* IFixPatched; // 0x10
    ::System::Reflection::FieldInfo* patchedIDs; // 0x18
    ::System::Int32 fixCount; // 0x20
    ::System::Int32 maxPos; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D96B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_PATCHMANAGER_M_LOAD_C_U_ANONSTOREY2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_PATCHMANAGER_M_LOAD_C_U_ANONSTOREY2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_m_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_0 { static constexpr ::std::uintptr_t rva = 0x1D972E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__0"; using Fn = Fn_u_u_m_u_0; };
    ::System::Void u_u_m_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_PATCHMANAGER_M_LOAD_C_U_ANONSTOREY2_M_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_PATCHMANAGER_M_LOAD_C_U_ANONSTOREY2_M_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PatchManager__m_Load_c_u_AnonStorey2) == 0x28, "PatchManager__m_Load_c_u_AnonStorey2 size mismatch");
static_assert(offsetof(PatchManager__m_Load_c_u_AnonStorey2, IFixPatched) == 0x10, "PatchManager__m_Load_c_u_AnonStorey2.IFixPatched offset mismatch");
static_assert(offsetof(PatchManager__m_Load_c_u_AnonStorey2, patchedIDs) == 0x18, "PatchManager__m_Load_c_u_AnonStorey2.patchedIDs offset mismatch");
static_assert(offsetof(PatchManager__m_Load_c_u_AnonStorey2, fixCount) == 0x20, "PatchManager__m_Load_c_u_AnonStorey2.fixCount offset mismatch");
static_assert(offsetof(PatchManager__m_Load_c_u_AnonStorey2, maxPos) == 0x24, "PatchManager__m_Load_c_u_AnonStorey2.maxPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
