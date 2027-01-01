#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define OLBKHCNLBGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCFF5390)
#define OLBKHCNLBGJ_KHIDIKCNPFK_OFFSET UNITYSDK_OFFSET(0xCFF50F0)
#define OLBKHCNLBGJ_FNHGCHHJJLL_OFFSET UNITYSDK_OFFSET(0xCFF5210)

namespace offsets {
struct OLBKHCNLBGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50042u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNAPCKONKFE = 0x10u;
    static constexpr ::std::size_t kField_ILBNGMLDGJG = 0x18u;
    static constexpr ::std::size_t kField_DIJAPAFKAIC = 0x28u;
    static constexpr ::std::size_t kField_AALKAGBOONM = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFF5390u;
    static constexpr ::std::uintptr_t kRva_KHIDIKCNPFK = 0xCFF50F0u;
    static constexpr ::std::uintptr_t kRva_FNHGCHHJJLL = 0xCFF5210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLBKHCNLBGJ_TypeDefinitionIndex = 50042u;
#pragma pack(push, 1)
class OLBKHCNLBGJ : public ::Il2CppObject {
public:
    ::System::String* KNAPCKONKFE; // 0x10
    ::UnityEngine::Color ILBNGMLDGJG; // 0x18
    ::System::Single DIJAPAFKAIC; // 0x28
    ::UnityEngine::Color AALKAGBOONM; // 0x2C
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFF5390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLBKHCNLBGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLBKHCNLBGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHIDIKCNPFK = ::System::Void (*)(void*, ::RPGTools::Timeline::LifeCycleEventArgument*, const ::MethodInfo*);
    struct Hook_KHIDIKCNPFK { static constexpr ::std::uintptr_t rva = 0xCFF50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHIDIKCNPFK"; using Fn = Fn_KHIDIKCNPFK; };
    ::System::Void KHIDIKCNPFK(::RPGTools::Timeline::LifeCycleEventArgument* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLBKHCNLBGJ_KHIDIKCNPFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::LifeCycleEventArgument*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLBKHCNLBGJ_KHIDIKCNPFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNHGCHHJJLL = ::RPGTools::Timeline::LifeCycleEventArgument* (*)(void*, const ::MethodInfo*);
    struct Hook_FNHGCHHJJLL { static constexpr ::std::uintptr_t rva = 0xCFF5210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNHGCHHJJLL"; using Fn = Fn_FNHGCHHJJLL; };
    ::RPGTools::Timeline::LifeCycleEventArgument* FNHGCHHJJLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLBKHCNLBGJ_FNHGCHHJJLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::LifeCycleEventArgument* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLBKHCNLBGJ_FNHGCHHJJLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLBKHCNLBGJ) == 0x40, "OLBKHCNLBGJ size mismatch");
static_assert(offsetof(OLBKHCNLBGJ, KNAPCKONKFE) == 0x10, "OLBKHCNLBGJ.KNAPCKONKFE offset mismatch");
static_assert(offsetof(OLBKHCNLBGJ, ILBNGMLDGJG) == 0x18, "OLBKHCNLBGJ.ILBNGMLDGJG offset mismatch");
static_assert(offsetof(OLBKHCNLBGJ, DIJAPAFKAIC) == 0x28, "OLBKHCNLBGJ.DIJAPAFKAIC offset mismatch");
static_assert(offsetof(OLBKHCNLBGJ, AALKAGBOONM) == 0x2C, "OLBKHCNLBGJ.AALKAGBOONM offset mismatch");
UNITYSDK_DIAG_POP
