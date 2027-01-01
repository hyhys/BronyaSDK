#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_CORE_PATCHMANAGER_M_APPENDPATCH_C_U_ANONSTOREY4_CTOR_OFFSET UNITYSDK_OFFSET(0x1D971F90)
#define IFIX_CORE_PATCHMANAGER_M_APPENDPATCH_C_U_ANONSTOREY4_M_0_OFFSET UNITYSDK_OFFSET(0x1D972D50)

namespace IFix::Core {
namespace offsets {
struct PatchManager__m_AppendPatch_c_u_AnonStorey4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7131u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nativePointers = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D971F90u;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_0 = 0x1D972D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PatchManager__m_AppendPatch_c_u_AnonStorey4_TypeDefinitionIndex = 7131u;
#pragma pack(push, 1)
class PatchManager__m_AppendPatch_c_u_AnonStorey4 : public ::Il2CppObject {
public:
    ::Il2CppList<::System::IntPtr>* nativePointers; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D971F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_PATCHMANAGER_M_APPENDPATCH_C_U_ANONSTOREY4_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_PATCHMANAGER_M_APPENDPATCH_C_U_ANONSTOREY4_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_m_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_0 { static constexpr ::std::uintptr_t rva = 0x1D972D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__0"; using Fn = Fn_u_u_m_u_0; };
    ::System::Void u_u_m_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_PATCHMANAGER_M_APPENDPATCH_C_U_ANONSTOREY4_M_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_PATCHMANAGER_M_APPENDPATCH_C_U_ANONSTOREY4_M_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PatchManager__m_AppendPatch_c_u_AnonStorey4) == 0x18, "PatchManager__m_AppendPatch_c_u_AnonStorey4 size mismatch");
static_assert(offsetof(PatchManager__m_AppendPatch_c_u_AnonStorey4, nativePointers) == 0x10, "PatchManager__m_AppendPatch_c_u_AnonStorey4.nativePointers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
