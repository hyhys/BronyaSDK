#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIEFJEMPJLC_CTOR_OFFSET UNITYSDK_OFFSET(0xBDB97B0)
#define IIEFJEMPJLC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBDB97E0)
#define IIEFJEMPJLC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBDB9820)
#define IIEFJEMPJLC_MAAFBDPKDHE_OFFSET UNITYSDK_OFFSET(0xBDB9C30)

namespace offsets {
struct IIEFJEMPJLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56189u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDB97B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBDB97E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBDB9820u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_MAAFBDPKDHE = 0xBDB9C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIEFJEMPJLC_TypeDefinitionIndex = 56189u;
#pragma pack(push, 1)
class IIEFJEMPJLC : public ::Il2CppObject {
public:
    using u_u_c = ::IIEFJEMPJLC__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::FOALNJOLMNB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDB97B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::FOALNJOLMNB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIEFJEMPJLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::FOALNJOLMNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIEFJEMPJLC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBDB97E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIEFJEMPJLC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIEFJEMPJLC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBDB9820u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIEFJEMPJLC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIEFJEMPJLC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MAAFBDPKDHE = ::System::Void (*)(::MNBNFBAMKKI*, const ::MethodInfo*);
    struct Hook_MAAFBDPKDHE { static constexpr ::std::uintptr_t rva = 0xBDB9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAAFBDPKDHE"; using Fn = Fn_MAAFBDPKDHE; };
    static ::System::Void MAAFBDPKDHE(::MNBNFBAMKKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIEFJEMPJLC_MAAFBDPKDHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MNBNFBAMKKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIEFJEMPJLC_MAAFBDPKDHE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
