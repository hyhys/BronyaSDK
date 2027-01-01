#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICBOICBIAIH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3E5D0)
#define ICBOICBIAIH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EB3E550)

namespace offsets {
struct ICBOICBIAIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44958u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPAPBAFOMCH = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB3E5D0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EB3E550u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICBOICBIAIH_TypeDefinitionIndex = 44958u;
#pragma pack(push, 1)
class ICBOICBIAIH : public ::Il2CppObject {
public:
    ::GELEOLEEDHH* BPAPBAFOMCH; // 0x10
    ::RPG::GameCore::FiveDimContactEventEmitterConfig* EABKOHGCHFP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB3E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBOICBIAIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBOICBIAIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EB3E550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICBOICBIAIH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICBOICBIAIH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICBOICBIAIH) == 0x20, "ICBOICBIAIH size mismatch");
static_assert(offsetof(ICBOICBIAIH, BPAPBAFOMCH) == 0x10, "ICBOICBIAIH.BPAPBAFOMCH offset mismatch");
static_assert(offsetof(ICBOICBIAIH, EABKOHGCHFP) == 0x18, "ICBOICBIAIH.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
