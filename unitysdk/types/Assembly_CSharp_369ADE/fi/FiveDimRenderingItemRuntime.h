#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimRenderingItem.h"

#define FIVEDIMRENDERINGITEMRUNTIME_CTOR_OFFSET UNITYSDK_OFFSET(0x1735A5E0)
#define FIVEDIMRENDERINGITEMRUNTIME_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1735A560)
#define FIVEDIMRENDERINGITEMRUNTIME_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1735A5A0)

namespace offsets {
struct FiveDimRenderingItemRuntime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48982u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1735A5E0u;
    static constexpr ::std::uintptr_t kRva_m_OnDisable = 0x1735A560u;
    static constexpr int kSlot_m_OnDisable = 4;
    static constexpr ::std::uintptr_t kRva_m_OnEnable = 0x1735A5A0u;
    static constexpr int kSlot_m_OnEnable = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimRenderingItemRuntime_TypeDefinitionIndex = 48982u;
#pragma pack(push, 1)
class FiveDimRenderingItemRuntime : public ::FiveDimRenderingItem {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1735A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEMRUNTIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEMRUNTIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDisable { static constexpr ::std::uintptr_t rva = 0x1735A560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnDisable"; using Fn = Fn_m_OnDisable; };
    ::System::Void m_OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEMRUNTIME_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEMRUNTIME_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEnable { static constexpr ::std::uintptr_t rva = 0x1735A5A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_OnEnable"; using Fn = Fn_m_OnEnable; };
    ::System::Void m_OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGITEMRUNTIME_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGITEMRUNTIME_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimRenderingItemRuntime) == 0x80, "FiveDimRenderingItemRuntime size mismatch");
UNITYSDK_DIAG_POP
