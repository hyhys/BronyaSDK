#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKRESOURCEMONITORDATASUMMARY_CTOR_OFFSET UNITYSDK_OFFSET(0x2175D1F0)
#define AKRESOURCEMONITORDATASUMMARY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2175DF00)
#define AKRESOURCEMONITORDATASUMMARY_GETCPTR_OFFSET UNITYSDK_OFFSET(0x2175D200)
#define AKRESOURCEMONITORDATASUMMARY_SETCPTR_OFFSET UNITYSDK_OFFSET(0x2175D250)
#define AKRESOURCEMONITORDATASUMMARY_FINALIZE_OFFSET UNITYSDK_OFFSET(0x2175D3C0)
#define AKRESOURCEMONITORDATASUMMARY_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2175D2B0)
#define AKRESOURCEMONITORDATASUMMARY_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x2175D490)
#define AKRESOURCEMONITORDATASUMMARY_SET_TOTALCPU_OFFSET UNITYSDK_OFFSET(0x2175D660)
#define AKRESOURCEMONITORDATASUMMARY_GET_TOTALCPU_OFFSET UNITYSDK_OFFSET(0x2175D720)
#define AKRESOURCEMONITORDATASUMMARY_SET_PLUGINCPU_OFFSET UNITYSDK_OFFSET(0x2175D7D0)
#define AKRESOURCEMONITORDATASUMMARY_GET_PLUGINCPU_OFFSET UNITYSDK_OFFSET(0x2175D890)
#define AKRESOURCEMONITORDATASUMMARY_SET_PHYSICALVOICES_OFFSET UNITYSDK_OFFSET(0x2175D940)
#define AKRESOURCEMONITORDATASUMMARY_GET_PHYSICALVOICES_OFFSET UNITYSDK_OFFSET(0x2175DA00)
#define AKRESOURCEMONITORDATASUMMARY_SET_VIRTUALVOICES_OFFSET UNITYSDK_OFFSET(0x2175DAB0)
#define AKRESOURCEMONITORDATASUMMARY_GET_VIRTUALVOICES_OFFSET UNITYSDK_OFFSET(0x2175DB70)
#define AKRESOURCEMONITORDATASUMMARY_SET_TOTALVOICES_OFFSET UNITYSDK_OFFSET(0x2175DC20)
#define AKRESOURCEMONITORDATASUMMARY_GET_TOTALVOICES_OFFSET UNITYSDK_OFFSET(0x2175DCE0)
#define AKRESOURCEMONITORDATASUMMARY_SET_NBACTIVEEVENTS_OFFSET UNITYSDK_OFFSET(0x2175DD90)
#define AKRESOURCEMONITORDATASUMMARY_GET_NBACTIVEEVENTS_OFFSET UNITYSDK_OFFSET(0x2175DE50)

namespace offsets {
struct AkResourceMonitorDataSummary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46686u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x10u;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2175D1F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2175DF00u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x2175D200u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x2175D250u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x2175D3C0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2175D2B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x2175D490u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_totalCPU = 0x2175D660u;
    static constexpr ::std::uintptr_t kRva_get_totalCPU = 0x2175D720u;
    static constexpr ::std::uintptr_t kRva_set_pluginCPU = 0x2175D7D0u;
    static constexpr ::std::uintptr_t kRva_get_pluginCPU = 0x2175D890u;
    static constexpr ::std::uintptr_t kRva_set_physicalVoices = 0x2175D940u;
    static constexpr ::std::uintptr_t kRva_get_physicalVoices = 0x2175DA00u;
    static constexpr ::std::uintptr_t kRva_set_virtualVoices = 0x2175DAB0u;
    static constexpr ::std::uintptr_t kRva_get_virtualVoices = 0x2175DB70u;
    static constexpr ::std::uintptr_t kRva_set_totalVoices = 0x2175DC20u;
    static constexpr ::std::uintptr_t kRva_get_totalVoices = 0x2175DCE0u;
    static constexpr ::std::uintptr_t kRva_set_nbActiveEvents = 0x2175DD90u;
    static constexpr ::std::uintptr_t kRva_get_nbActiveEvents = 0x2175DE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkResourceMonitorDataSummary_TypeDefinitionIndex = 46686u;
#pragma pack(push, 1)
class AkResourceMonitorDataSummary : public ::Il2CppObject {
public:
    ::System::IntPtr swigCPtr; // 0x10
    ::System::Boolean swigCMemOwn; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2175D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRESOURCEMONITORDATASUMMARY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRESOURCEMONITORDATASUMMARY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2175DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRESOURCEMONITORDATASUMMARY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRESOURCEMONITORDATASUMMARY_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkResourceMonitorDataSummary*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x2175D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkResourceMonitorDataSummary* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRESOURCEMONITORDATASUMMARY_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkResourceMonitorDataSummary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRESOURCEMONITORDATASUMMARY_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x2175D250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRESOURCEMONITORDATASUMMARY_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRESOURCEMONITORDATASUMMARY_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x2175D3C0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRESOURCEMONITORDATASUMMARY_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRESOURCEMONITORDATASUMMARY_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2175D2B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRESOURCEMONITORDATASUMMARY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRESOURCEMONITORDATASUMMARY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x2175D490u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRESOURCEMONITORDATASUMMARY_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRESOURCEMONITORDATASUMMARY_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_totalCPU = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_totalCPU { static constexpr ::std::uintptr_t rva = 0x2175D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_totalCPU"; using Fn = Fn_set_totalCPU; };
    ::System::Void set_totalCPU(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRESOURCEMONITORDATASUMMARY_SET_TOTALCPU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRESOURCEMONITORDATASUMMARY_SET_TOTALCPU_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_totalCPU = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_totalCPU { static constexpr ::std::uintptr_t rva = 0x2175D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_totalCPU"; using Fn = Fn_get_totalCPU; };
    ::System::Single get_totalCPU(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRESOURCEMONITORDATASUMMARY_GET_TOTALCPU_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRESOURCEMONITORDATASUMMARY_GET_TOTALCPU_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pluginCPU = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_pluginCPU { static constexpr ::std::uintptr_t rva = 0x2175D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pluginCPU"; using Fn = Fn_set_pluginCPU; };
    ::System::Void set_pluginCPU(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRESOURCEMONITORDATASUMMARY_SET_PLUGINCPU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRESOURCEMONITORDATASUMMARY_SET_PLUGINCPU_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pluginCPU = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_pluginCPU { static constexpr ::std::uintptr_t rva = 0x2175D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pluginCPU"; using Fn = Fn_get_pluginCPU; };
    ::System::Single get_pluginCPU(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRESOURCEMONITORDATASUMMARY_GET_PLUGINCPU_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRESOURCEMONITORDATASUMMARY_GET_PLUGINCPU_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_physicalVoices = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_physicalVoices { static constexpr ::std::uintptr_t rva = 0x2175D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_physicalVoices"; using Fn = Fn_set_physicalVoices; };
    ::System::Void set_physicalVoices(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRESOURCEMONITORDATASUMMARY_SET_PHYSICALVOICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRESOURCEMONITORDATASUMMARY_SET_PHYSICALVOICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_physicalVoices = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_physicalVoices { static constexpr ::std::uintptr_t rva = 0x2175DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_physicalVoices"; using Fn = Fn_get_physicalVoices; };
    ::System::UInt32 get_physicalVoices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRESOURCEMONITORDATASUMMARY_GET_PHYSICALVOICES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRESOURCEMONITORDATASUMMARY_GET_PHYSICALVOICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_virtualVoices = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_virtualVoices { static constexpr ::std::uintptr_t rva = 0x2175DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_virtualVoices"; using Fn = Fn_set_virtualVoices; };
    ::System::Void set_virtualVoices(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRESOURCEMONITORDATASUMMARY_SET_VIRTUALVOICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRESOURCEMONITORDATASUMMARY_SET_VIRTUALVOICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_virtualVoices = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_virtualVoices { static constexpr ::std::uintptr_t rva = 0x2175DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_virtualVoices"; using Fn = Fn_get_virtualVoices; };
    ::System::UInt32 get_virtualVoices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRESOURCEMONITORDATASUMMARY_GET_VIRTUALVOICES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRESOURCEMONITORDATASUMMARY_GET_VIRTUALVOICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_totalVoices = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_totalVoices { static constexpr ::std::uintptr_t rva = 0x2175DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_totalVoices"; using Fn = Fn_set_totalVoices; };
    ::System::Void set_totalVoices(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRESOURCEMONITORDATASUMMARY_SET_TOTALVOICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRESOURCEMONITORDATASUMMARY_SET_TOTALVOICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_totalVoices = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_totalVoices { static constexpr ::std::uintptr_t rva = 0x2175DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_totalVoices"; using Fn = Fn_get_totalVoices; };
    ::System::UInt32 get_totalVoices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRESOURCEMONITORDATASUMMARY_GET_TOTALVOICES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRESOURCEMONITORDATASUMMARY_GET_TOTALVOICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_nbActiveEvents = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_nbActiveEvents { static constexpr ::std::uintptr_t rva = 0x2175DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_nbActiveEvents"; using Fn = Fn_set_nbActiveEvents; };
    ::System::Void set_nbActiveEvents(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRESOURCEMONITORDATASUMMARY_SET_NBACTIVEEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRESOURCEMONITORDATASUMMARY_SET_NBACTIVEEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_nbActiveEvents = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_nbActiveEvents { static constexpr ::std::uintptr_t rva = 0x2175DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nbActiveEvents"; using Fn = Fn_get_nbActiveEvents; };
    ::System::UInt32 get_nbActiveEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKRESOURCEMONITORDATASUMMARY_GET_NBACTIVEEVENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKRESOURCEMONITORDATASUMMARY_GET_NBACTIVEEVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkResourceMonitorDataSummary) == 0x20, "AkResourceMonitorDataSummary size mismatch");
static_assert(offsetof(AkResourceMonitorDataSummary, swigCPtr) == 0x10, "AkResourceMonitorDataSummary.swigCPtr offset mismatch");
static_assert(offsetof(AkResourceMonitorDataSummary, swigCMemOwn) == 0x18, "AkResourceMonitorDataSummary.swigCMemOwn offset mismatch");
UNITYSDK_DIAG_POP
