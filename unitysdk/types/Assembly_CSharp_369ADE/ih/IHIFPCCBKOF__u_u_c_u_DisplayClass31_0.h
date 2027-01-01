#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHIFPCCBKOF_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBD8FEE0)
#define IHIFPCCBKOF_U_U_C_U_DISPLAYCLASS31_0_PREPAREACTIVEDATALIST_B_0_OFFSET UNITYSDK_OFFSET(0xBD90860)

namespace offsets {
struct IHIFPCCBKOF__u_u_c_u_DisplayClass31_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75440u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_paramList = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x18u;
    static constexpr ::std::size_t kField_i = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD8FEE0u;
    static constexpr ::std::uintptr_t kRva_u_u_PrepareActiveDataList_b_u_0 = 0xBD90860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHIFPCCBKOF__u_u_c_u_DisplayClass31_0_TypeDefinitionIndex = 75440u;
#pragma pack(push, 1)
class IHIFPCCBKOF__u_u_c_u_DisplayClass31_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::BANDDFEHONE*>* paramList; // 0x10
    ::Il2CppObject* u_u_9_u_0; // 0x18
    ::System::Int32 i; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD8FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHIFPCCBKOF_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHIFPCCBKOF_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PrepareActiveDataList_b_u_0 = ::System::Boolean (*)(void*, ::BANDDFEHONE*, const ::MethodInfo*);
    struct Hook_u_u_PrepareActiveDataList_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBD90860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PrepareActiveDataList>b__0"; using Fn = Fn_u_u_PrepareActiveDataList_b_u_0; };
    ::System::Boolean u_u_PrepareActiveDataList_b_u_0(::BANDDFEHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHIFPCCBKOF_U_U_C_U_DISPLAYCLASS31_0_PREPAREACTIVEDATALIST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BANDDFEHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHIFPCCBKOF_U_U_C_U_DISPLAYCLASS31_0_PREPAREACTIVEDATALIST_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHIFPCCBKOF__u_u_c_u_DisplayClass31_0) == 0x28, "IHIFPCCBKOF__u_u_c_u_DisplayClass31_0 size mismatch");
static_assert(offsetof(IHIFPCCBKOF__u_u_c_u_DisplayClass31_0, paramList) == 0x10, "IHIFPCCBKOF__u_u_c_u_DisplayClass31_0.paramList offset mismatch");
static_assert(offsetof(IHIFPCCBKOF__u_u_c_u_DisplayClass31_0, u_u_9_u_0) == 0x18, "IHIFPCCBKOF__u_u_c_u_DisplayClass31_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(IHIFPCCBKOF__u_u_c_u_DisplayClass31_0, i) == 0x20, "IHIFPCCBKOF__u_u_c_u_DisplayClass31_0.i offset mismatch");
UNITYSDK_DIAG_POP
