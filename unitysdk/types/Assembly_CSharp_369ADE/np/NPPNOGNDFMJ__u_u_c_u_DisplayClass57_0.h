#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS57_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC8B70)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS57_0_ACQUIREENTITYCOUNTER_B_0_OFFSET UNITYSDK_OFFSET(0xCDD1F60)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS57_0_ACQUIREENTITYCOUNTER_B_1_OFFSET UNITYSDK_OFFSET(0xCDD20A0)

namespace offsets {
struct NPPNOGNDFMJ__u_u_c_u_DisplayClass57_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63033u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_firstAcquire = 0x10u;
    static constexpr ::std::size_t kField_counts = 0x18u;
    static constexpr ::std::size_t kField_lastRelease = 0x20u;
    static constexpr ::std::size_t kField_entity = 0x28u;
    static constexpr ::std::size_t kField_acquired = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDC8B70u;
    static constexpr ::std::uintptr_t kRva_u_u_AcquireEntityCounter_b_u_0 = 0xCDD1F60u;
    static constexpr ::std::uintptr_t kRva_u_u_AcquireEntityCounter_b_u_1 = 0xCDD20A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPNOGNDFMJ__u_u_c_u_DisplayClass57_0_TypeDefinitionIndex = 63033u;
#pragma pack(push, 1)
class NPPNOGNDFMJ__u_u_c_u_DisplayClass57_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* firstAcquire; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::System::Int32>* counts; // 0x18
    ::Il2CppObject* lastRelease; // 0x20
    ::RPG::GameCore::GameEntity* entity; // 0x28
    ::System::Boolean acquired; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDC8B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS57_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS57_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AcquireEntityCounter_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AcquireEntityCounter_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCDD1F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AcquireEntityCounter>b__0"; using Fn = Fn_u_u_AcquireEntityCounter_b_u_0; };
    ::System::Void u_u_AcquireEntityCounter_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS57_0_ACQUIREENTITYCOUNTER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS57_0_ACQUIREENTITYCOUNTER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AcquireEntityCounter_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AcquireEntityCounter_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCDD20A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AcquireEntityCounter>b__1"; using Fn = Fn_u_u_AcquireEntityCounter_b_u_1; };
    ::System::Void u_u_AcquireEntityCounter_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS57_0_ACQUIREENTITYCOUNTER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS57_0_ACQUIREENTITYCOUNTER_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPNOGNDFMJ__u_u_c_u_DisplayClass57_0) == 0x38, "NPPNOGNDFMJ__u_u_c_u_DisplayClass57_0 size mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass57_0, firstAcquire) == 0x10, "NPPNOGNDFMJ__u_u_c_u_DisplayClass57_0.firstAcquire offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass57_0, counts) == 0x18, "NPPNOGNDFMJ__u_u_c_u_DisplayClass57_0.counts offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass57_0, lastRelease) == 0x20, "NPPNOGNDFMJ__u_u_c_u_DisplayClass57_0.lastRelease offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass57_0, entity) == 0x28, "NPPNOGNDFMJ__u_u_c_u_DisplayClass57_0.entity offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass57_0, acquired) == 0x30, "NPPNOGNDFMJ__u_u_c_u_DisplayClass57_0.acquired offset mismatch");
UNITYSDK_DIAG_POP
