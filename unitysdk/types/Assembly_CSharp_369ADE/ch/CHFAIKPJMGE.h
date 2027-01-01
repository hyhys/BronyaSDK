#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHFAIKPJMGE_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xF9090)
#define CHFAIKPJMGE_JGIAAGKKOAN_OFFSET UNITYSDK_OFFSET(0xE297580)
#define CHFAIKPJMGE_HBFKMECBOND_OFFSET UNITYSDK_OFFSET(0xE2975D0)
#define CHFAIKPJMGE_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0xE297620)

namespace offsets {
struct CHFAIKPJMGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72866u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COEMCOBPMKD = 0x0u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0xF9090u;
    static constexpr ::std::uintptr_t kRva_JGIAAGKKOAN = 0xE297580u;
    static constexpr ::std::uintptr_t kRva_HBFKMECBOND = 0xE2975D0u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0xE297620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHFAIKPJMGE_TypeDefinitionIndex = 72866u;
#pragma pack(push, 1)
struct CHFAIKPJMGE {
    ::System::Int32 COEMCOBPMKD; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0xF9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHFAIKPJMGE_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHFAIKPJMGE_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JGIAAGKKOAN = ::System::Boolean (*)(::CHFAIKPJMGE*, const ::MethodInfo*);
    struct Hook_JGIAAGKKOAN { static constexpr ::std::uintptr_t rva = 0xE297580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGIAAGKKOAN"; using Fn = Fn_JGIAAGKKOAN; };
    static ::System::Boolean JGIAAGKKOAN(::CHFAIKPJMGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHFAIKPJMGE_JGIAAGKKOAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CHFAIKPJMGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHFAIKPJMGE_JGIAAGKKOAN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HBFKMECBOND = ::System::Boolean (*)(::CHFAIKPJMGE*, const ::MethodInfo*);
    struct Hook_HBFKMECBOND { static constexpr ::std::uintptr_t rva = 0xE2975D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBFKMECBOND"; using Fn = Fn_HBFKMECBOND; };
    static ::System::Boolean HBFKMECBOND(::CHFAIKPJMGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHFAIKPJMGE_HBFKMECBOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CHFAIKPJMGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHFAIKPJMGE_HBFKMECBOND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::CHFAIKPJMGE*, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0xE297620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::CHFAIKPJMGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHFAIKPJMGE_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CHFAIKPJMGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHFAIKPJMGE_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHFAIKPJMGE) == 0x4, "CHFAIKPJMGE size mismatch");
static_assert(offsetof(CHFAIKPJMGE, COEMCOBPMKD) == 0x0, "CHFAIKPJMGE.COEMCOBPMKD offset mismatch");
UNITYSDK_DIAG_POP
