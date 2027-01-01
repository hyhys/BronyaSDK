#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGMBOOMPMJF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8891C0)
#define BGMBOOMPMJF_NLHLHBELLMB_OFFSET UNITYSDK_OFFSET(0x1E888F60)
#define BGMBOOMPMJF_HBHFKMDECKJ_OFFSET UNITYSDK_OFFSET(0x1E8890A0)
#define BGMBOOMPMJF_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E889140)

namespace offsets {
struct BGMBOOMPMJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43913u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KLOOPCALFGK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8891C0u;
    static constexpr ::std::uintptr_t kRva_NLHLHBELLMB = 0x1E888F60u;
    static constexpr ::std::uintptr_t kRva_HBHFKMDECKJ = 0x1E8890A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E889140u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGMBOOMPMJF_TypeDefinitionIndex = 43913u;
#pragma pack(push, 1)
class BGMBOOMPMJF : public ::Il2CppObject {
public:
    ::Il2CppObject* KLOOPCALFGK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8891C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMBOOMPMJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMBOOMPMJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLHLHBELLMB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NLHLHBELLMB { static constexpr ::std::uintptr_t rva = 0x1E888F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLHLHBELLMB"; using Fn = Fn_NLHLHBELLMB; };
    ::System::UInt32 NLHLHBELLMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMBOOMPMJF_NLHLHBELLMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMBOOMPMJF_NLHLHBELLMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HBHFKMDECKJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HBHFKMDECKJ { static constexpr ::std::uintptr_t rva = 0x1E8890A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBHFKMDECKJ"; using Fn = Fn_HBHFKMDECKJ; };
    ::System::Boolean HBHFKMDECKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMBOOMPMJF_HBHFKMDECKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMBOOMPMJF_HBHFKMDECKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E889140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGMBOOMPMJF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGMBOOMPMJF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGMBOOMPMJF) == 0x18, "BGMBOOMPMJF size mismatch");
static_assert(offsetof(BGMBOOMPMJF, KLOOPCALFGK) == 0x10, "BGMBOOMPMJF.KLOOPCALFGK offset mismatch");
UNITYSDK_DIAG_POP
