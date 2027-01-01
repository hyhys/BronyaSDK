#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LBMMPJAJFBH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E908CE0)
#define LBMMPJAJFBH_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E908BF0)
#define LBMMPJAJFBH_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1E908C40)
#define LBMMPJAJFBH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E908C80)

namespace offsets {
struct LBMMPJAJFBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44903u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJIKMIOPCCM = 0x10u;
    static constexpr ::std::size_t kField_DEFPBKMIAAJ = 0x18u;
    static constexpr ::std::size_t kField_IBKFEHNBIFF = 0x24u;
    static constexpr ::std::size_t kField_CMNINAHLHIK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E908CE0u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1E908BF0u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1E908C40u;
    static constexpr int kSlot_OnRecycle = 5;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E908C80u;
    static constexpr int kSlot_Clear = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBMMPJAJFBH_TypeDefinitionIndex = 44903u;
#pragma pack(push, 1)
class LBMMPJAJFBH : public ::Il2CppObject {
public:
    ::PELGFJHAPJM* MJIKMIOPCCM; // 0x10
    ::UnityEngine::Vector3 DEFPBKMIAAJ; // 0x18
    ::System::Single IBKFEHNBIFF; // 0x24
    ::System::Boolean CMNINAHLHIK; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E908CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMMPJAJFBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMMPJAJFBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1E908BF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMMPJAJFBH_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMMPJAJFBH_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1E908C40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMMPJAJFBH_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMMPJAJFBH_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E908C80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBMMPJAJFBH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBMMPJAJFBH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBMMPJAJFBH) == 0x30, "LBMMPJAJFBH size mismatch");
static_assert(offsetof(LBMMPJAJFBH, MJIKMIOPCCM) == 0x10, "LBMMPJAJFBH.MJIKMIOPCCM offset mismatch");
static_assert(offsetof(LBMMPJAJFBH, DEFPBKMIAAJ) == 0x18, "LBMMPJAJFBH.DEFPBKMIAAJ offset mismatch");
static_assert(offsetof(LBMMPJAJFBH, IBKFEHNBIFF) == 0x24, "LBMMPJAJFBH.IBKFEHNBIFF offset mismatch");
static_assert(offsetof(LBMMPJAJFBH, CMNINAHLHIK) == 0x28, "LBMMPJAJFBH.CMNINAHLHIK offset mismatch");
UNITYSDK_DIAG_POP
