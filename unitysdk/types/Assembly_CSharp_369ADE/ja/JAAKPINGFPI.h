#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JAAKPINGFPI_CTOR_OFFSET UNITYSDK_OFFSET(0xBF42E30)
#define JAAKPINGFPI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBF42E60)
#define JAAKPINGFPI_ONTASKBEGIN_B_1_0_OFFSET UNITYSDK_OFFSET(0xBF43000)
#define JAAKPINGFPI_ONTASKBEGIN_B_1_1_OFFSET UNITYSDK_OFFSET(0xBF43010)

namespace offsets {
struct JAAKPINGFPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55068u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF42E30u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBF42E60u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_1_0 = 0xBF43000u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_1_1 = 0xBF43010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAAKPINGFPI_TypeDefinitionIndex = 55068u;
#pragma pack(push, 1)
class JAAKPINGFPI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BCNALJEILCD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF42E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BCNALJEILCD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAAKPINGFPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BCNALJEILCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAAKPINGFPI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBF42E60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAAKPINGFPI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAAKPINGFPI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnTaskBegin_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xBF43000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__1_0"; using Fn = Fn_m_OnTaskBegin_b_u_1_0; };
    ::System::Void m_OnTaskBegin_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAAKPINGFPI_ONTASKBEGIN_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAAKPINGFPI_ONTASKBEGIN_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_1_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xBF43010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__1_1"; using Fn = Fn_m_OnTaskBegin_b_u_1_1; };
    ::System::Void m_OnTaskBegin_b_u_1_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAAKPINGFPI_ONTASKBEGIN_B_1_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAAKPINGFPI_ONTASKBEGIN_B_1_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
