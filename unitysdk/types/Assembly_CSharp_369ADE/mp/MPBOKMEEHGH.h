#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCFDAHOHJEA.h"

#define MPBOKMEEHGH_CTOR_OFFSET UNITYSDK_OFFSET(0xCA95BC0)
#define MPBOKMEEHGH_CCTOR_OFFSET UNITYSDK_OFFSET(0xCA95BF0)
#define MPBOKMEEHGH_ONBIND_OFFSET UNITYSDK_OFFSET(0xCA957A0)

namespace offsets {
struct MPBOKMEEHGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74693u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JFCMCPFPDFP = 0x13F10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA95BC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCA95BF0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCA957A0u;
    static constexpr int kSlot_m_OnBind = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPBOKMEEHGH_TypeDefinitionIndex = 74693u;
#pragma pack(push, 1)
class MPBOKMEEHGH : public ::BCFDAHOHJEA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_JFCMCPFPDFP() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MPBOKMEEHGH_TypeDefinitionIndex, 0x13F10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA95BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPBOKMEEHGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPBOKMEEHGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCA95BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPBOKMEEHGH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPBOKMEEHGH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCA957A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPBOKMEEHGH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPBOKMEEHGH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPBOKMEEHGH) == 0xE8, "MPBOKMEEHGH size mismatch");
UNITYSDK_DIAG_POP
