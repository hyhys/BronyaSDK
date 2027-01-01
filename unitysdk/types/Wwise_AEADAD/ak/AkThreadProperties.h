#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKTHREADPROPERTIES_CTOR_OFFSET UNITYSDK_OFFSET(0x217B5EB0)
#define AKTHREADPROPERTIES_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x217B6770)
#define AKTHREADPROPERTIES_GETCPTR_OFFSET UNITYSDK_OFFSET(0x217B5EC0)
#define AKTHREADPROPERTIES_SETCPTR_OFFSET UNITYSDK_OFFSET(0x217B5F10)
#define AKTHREADPROPERTIES_FINALIZE_OFFSET UNITYSDK_OFFSET(0x217B6080)
#define AKTHREADPROPERTIES_DISPOSE_OFFSET UNITYSDK_OFFSET(0x217B5F70)
#define AKTHREADPROPERTIES_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x217B6150)
#define AKTHREADPROPERTIES_SET_NPRIORITY_OFFSET UNITYSDK_OFFSET(0x217B6320)
#define AKTHREADPROPERTIES_GET_NPRIORITY_OFFSET UNITYSDK_OFFSET(0x217B63E0)
#define AKTHREADPROPERTIES_SET_DWAFFINITYMASK_OFFSET UNITYSDK_OFFSET(0x217B6490)
#define AKTHREADPROPERTIES_GET_DWAFFINITYMASK_OFFSET UNITYSDK_OFFSET(0x217B6550)
#define AKTHREADPROPERTIES_SET_USTACKSIZE_OFFSET UNITYSDK_OFFSET(0x217B6600)
#define AKTHREADPROPERTIES_GET_USTACKSIZE_OFFSET UNITYSDK_OFFSET(0x217B66C0)

namespace offsets {
struct AkThreadProperties_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46708u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x10u;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217B5EB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x217B6770u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x217B5EC0u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x217B5F10u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x217B6080u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x217B5F70u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x217B6150u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_nPriority = 0x217B6320u;
    static constexpr ::std::uintptr_t kRva_get_nPriority = 0x217B63E0u;
    static constexpr ::std::uintptr_t kRva_set_dwAffinityMask = 0x217B6490u;
    static constexpr ::std::uintptr_t kRva_get_dwAffinityMask = 0x217B6550u;
    static constexpr ::std::uintptr_t kRva_set_uStackSize = 0x217B6600u;
    static constexpr ::std::uintptr_t kRva_get_uStackSize = 0x217B66C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkThreadProperties_TypeDefinitionIndex = 46708u;
#pragma pack(push, 1)
class AkThreadProperties : public ::Il2CppObject {
public:
    ::System::IntPtr swigCPtr; // 0x10
    ::System::Boolean swigCMemOwn; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217B5EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTHREADPROPERTIES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTHREADPROPERTIES_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x217B6770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTHREADPROPERTIES_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTHREADPROPERTIES_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkThreadProperties*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x217B5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkThreadProperties* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTHREADPROPERTIES_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkThreadProperties*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTHREADPROPERTIES_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x217B5F10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTHREADPROPERTIES_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTHREADPROPERTIES_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x217B6080u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTHREADPROPERTIES_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTHREADPROPERTIES_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x217B5F70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTHREADPROPERTIES_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTHREADPROPERTIES_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x217B6150u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTHREADPROPERTIES_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTHREADPROPERTIES_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_nPriority = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_nPriority { static constexpr ::std::uintptr_t rva = 0x217B6320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_nPriority"; using Fn = Fn_set_nPriority; };
    ::System::Void set_nPriority(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTHREADPROPERTIES_SET_NPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTHREADPROPERTIES_SET_NPRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_nPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_nPriority { static constexpr ::std::uintptr_t rva = 0x217B63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nPriority"; using Fn = Fn_get_nPriority; };
    ::System::Int32 get_nPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTHREADPROPERTIES_GET_NPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTHREADPROPERTIES_GET_NPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_dwAffinityMask = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_dwAffinityMask { static constexpr ::std::uintptr_t rva = 0x217B6490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_dwAffinityMask"; using Fn = Fn_set_dwAffinityMask; };
    ::System::Void set_dwAffinityMask(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTHREADPROPERTIES_SET_DWAFFINITYMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTHREADPROPERTIES_SET_DWAFFINITYMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_dwAffinityMask = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_dwAffinityMask { static constexpr ::std::uintptr_t rva = 0x217B6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dwAffinityMask"; using Fn = Fn_get_dwAffinityMask; };
    ::System::UInt32 get_dwAffinityMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTHREADPROPERTIES_GET_DWAFFINITYMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTHREADPROPERTIES_GET_DWAFFINITYMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uStackSize = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_uStackSize { static constexpr ::std::uintptr_t rva = 0x217B6600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uStackSize"; using Fn = Fn_set_uStackSize; };
    ::System::Void set_uStackSize(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTHREADPROPERTIES_SET_USTACKSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTHREADPROPERTIES_SET_USTACKSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uStackSize = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uStackSize { static constexpr ::std::uintptr_t rva = 0x217B66C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uStackSize"; using Fn = Fn_get_uStackSize; };
    ::System::UInt32 get_uStackSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTHREADPROPERTIES_GET_USTACKSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTHREADPROPERTIES_GET_USTACKSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkThreadProperties) == 0x20, "AkThreadProperties size mismatch");
static_assert(offsetof(AkThreadProperties, swigCPtr) == 0x10, "AkThreadProperties.swigCPtr offset mismatch");
static_assert(offsetof(AkThreadProperties, swigCMemOwn) == 0x18, "AkThreadProperties.swigCMemOwn offset mismatch");
UNITYSDK_DIAG_POP
