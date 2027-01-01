#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCMNLOPKLDO.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hf/HFCIKOMDEIM.h"

#define JJOMGHGEBLH_CTOR_OFFSET UNITYSDK_OFFSET(0xC119D10)
#define JJOMGHGEBLH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC119D40)
#define JJOMGHGEBLH_GAJOGNKBPJC_OFFSET UNITYSDK_OFFSET(0xC119D90)
#define JJOMGHGEBLH_APHKGPOCPBG_OFFSET UNITYSDK_OFFSET(0xC119E10)

namespace offsets {
struct JJOMGHGEBLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61730u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC119D10u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC119D40u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_GAJOGNKBPJC = 0xC119D90u;
    static constexpr int kSlot_GAJOGNKBPJC = 5;
    static constexpr ::std::uintptr_t kRva_APHKGPOCPBG = 0xC119E10u;
    static constexpr int kSlot_APHKGPOCPBG = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJOMGHGEBLH_TypeDefinitionIndex = 61730u;
#pragma pack(push, 1)
class JJOMGHGEBLH : public ::HFCIKOMDEIM {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC119D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOMGHGEBLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOMGHGEBLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC119D40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOMGHGEBLH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOMGHGEBLH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GAJOGNKBPJC = ::System::Void (*)(void*, ::BCMNLOPKLDO, const ::MethodInfo*);
    struct Hook_GAJOGNKBPJC { static constexpr ::std::uintptr_t rva = 0xC119D90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GAJOGNKBPJC"; using Fn = Fn_GAJOGNKBPJC; };
    ::System::Void GAJOGNKBPJC(::BCMNLOPKLDO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOMGHGEBLH_GAJOGNKBPJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCMNLOPKLDO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOMGHGEBLH_GAJOGNKBPJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GAJOGNKBPJC(::BCMNLOPKLDO a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_APHKGPOCPBG = ::System::Void (*)(void*, ::BCMNLOPKLDO, const ::MethodInfo*);
    struct Hook_APHKGPOCPBG { static constexpr ::std::uintptr_t rva = 0xC119E10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "APHKGPOCPBG"; using Fn = Fn_APHKGPOCPBG; };
    ::System::Void APHKGPOCPBG(::BCMNLOPKLDO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJOMGHGEBLH_APHKGPOCPBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCMNLOPKLDO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJOMGHGEBLH_APHKGPOCPBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_APHKGPOCPBG(::BCMNLOPKLDO a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJOMGHGEBLH) == 0x38, "JJOMGHGEBLH size mismatch");
UNITYSDK_DIAG_POP
