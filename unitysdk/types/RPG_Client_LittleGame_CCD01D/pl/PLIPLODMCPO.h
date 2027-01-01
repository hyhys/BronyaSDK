#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLIPLODMCPO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA13FD0)
#define PLIPLODMCPO_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA13F50)

namespace offsets {
struct PLIPLODMCPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45152u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_BPAPBAFOMCH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA13FD0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA13F50u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLIPLODMCPO_TypeDefinitionIndex = 45152u;
#pragma pack(push, 1)
class PLIPLODMCPO : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimGravityFieldRingConfig* EABKOHGCHFP; // 0x10
    ::JOBNNLAEHCO* BPAPBAFOMCH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA13FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIPLODMCPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIPLODMCPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA13F50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLIPLODMCPO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLIPLODMCPO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLIPLODMCPO) == 0x20, "PLIPLODMCPO size mismatch");
static_assert(offsetof(PLIPLODMCPO, EABKOHGCHFP) == 0x10, "PLIPLODMCPO.EABKOHGCHFP offset mismatch");
static_assert(offsetof(PLIPLODMCPO, BPAPBAFOMCH) == 0x18, "PLIPLODMCPO.BPAPBAFOMCH offset mismatch");
UNITYSDK_DIAG_POP
