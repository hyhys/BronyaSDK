#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKOBJECTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x2174F420)
#define AKOBJECTINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2174FF60)
#define AKOBJECTINFO_GETCPTR_OFFSET UNITYSDK_OFFSET(0x2174F430)
#define AKOBJECTINFO_SETCPTR_OFFSET UNITYSDK_OFFSET(0x2174F480)
#define AKOBJECTINFO_FINALIZE_OFFSET UNITYSDK_OFFSET(0x2174F5F0)
#define AKOBJECTINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2174F4E0)
#define AKOBJECTINFO_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x2174F6C0)
#define AKOBJECTINFO_SET_OBJID_OFFSET UNITYSDK_OFFSET(0x2174F890)
#define AKOBJECTINFO_GET_OBJID_OFFSET UNITYSDK_OFFSET(0x2174F950)
#define AKOBJECTINFO_SET_PARENTID_OFFSET UNITYSDK_OFFSET(0x2174FA00)
#define AKOBJECTINFO_GET_PARENTID_OFFSET UNITYSDK_OFFSET(0x2174FAC0)
#define AKOBJECTINFO_SET_IDEPTH_OFFSET UNITYSDK_OFFSET(0x2174FB70)
#define AKOBJECTINFO_GET_IDEPTH_OFFSET UNITYSDK_OFFSET(0x2174FC30)
#define AKOBJECTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x2174FCE0)
#define AKOBJECTINFO_GETSIZEOF_OFFSET UNITYSDK_OFFSET(0x2174FD90)
#define AKOBJECTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x2174FE40)

namespace offsets {
struct AkObjectInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46673u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x10u;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2174F420u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2174FF60u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x2174F430u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x2174F480u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x2174F5F0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2174F4E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x2174F6C0u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_objID = 0x2174F890u;
    static constexpr ::std::uintptr_t kRva_get_objID = 0x2174F950u;
    static constexpr ::std::uintptr_t kRva_set_parentID = 0x2174FA00u;
    static constexpr ::std::uintptr_t kRva_get_parentID = 0x2174FAC0u;
    static constexpr ::std::uintptr_t kRva_set_iDepth = 0x2174FB70u;
    static constexpr ::std::uintptr_t kRva_get_iDepth = 0x2174FC30u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x2174FCE0u;
    static constexpr ::std::uintptr_t kRva_GetSizeOf = 0x2174FD90u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2174FE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkObjectInfo_TypeDefinitionIndex = 46673u;
#pragma pack(push, 1)
class AkObjectInfo : public ::Il2CppObject {
public:
    ::System::IntPtr swigCPtr; // 0x10
    ::System::Boolean swigCMemOwn; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2174F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBJECTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBJECTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2174FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBJECTINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBJECTINFO_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkObjectInfo*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x2174F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkObjectInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBJECTINFO_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkObjectInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBJECTINFO_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x2174F480u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBJECTINFO_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBJECTINFO_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x2174F5F0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBJECTINFO_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBJECTINFO_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2174F4E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBJECTINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBJECTINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x2174F6C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBJECTINFO_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBJECTINFO_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_objID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_objID { static constexpr ::std::uintptr_t rva = 0x2174F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_objID"; using Fn = Fn_set_objID; };
    ::System::Void set_objID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBJECTINFO_SET_OBJID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBJECTINFO_SET_OBJID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_objID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_objID { static constexpr ::std::uintptr_t rva = 0x2174F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_objID"; using Fn = Fn_get_objID; };
    ::System::UInt32 get_objID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBJECTINFO_GET_OBJID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBJECTINFO_GET_OBJID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_parentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_parentID { static constexpr ::std::uintptr_t rva = 0x2174FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_parentID"; using Fn = Fn_set_parentID; };
    ::System::Void set_parentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBJECTINFO_SET_PARENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBJECTINFO_SET_PARENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_parentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_parentID { static constexpr ::std::uintptr_t rva = 0x2174FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_parentID"; using Fn = Fn_get_parentID; };
    ::System::UInt32 get_parentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBJECTINFO_GET_PARENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBJECTINFO_GET_PARENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_iDepth = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_iDepth { static constexpr ::std::uintptr_t rva = 0x2174FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_iDepth"; using Fn = Fn_set_iDepth; };
    ::System::Void set_iDepth(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBJECTINFO_SET_IDEPTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBJECTINFO_SET_IDEPTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_iDepth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_iDepth { static constexpr ::std::uintptr_t rva = 0x2174FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_iDepth"; using Fn = Fn_get_iDepth; };
    ::System::Int32 get_iDepth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBJECTINFO_GET_IDEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBJECTINFO_GET_IDEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x2174FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBJECTINFO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBJECTINFO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSizeOf = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetSizeOf { static constexpr ::std::uintptr_t rva = 0x2174FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSizeOf"; using Fn = Fn_GetSizeOf; };
    static ::System::Int32 GetSizeOf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBJECTINFO_GETSIZEOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBJECTINFO_GETSIZEOF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clone = ::System::Void (*)(void*, ::AkObjectInfo*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2174FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::System::Void Clone(::AkObjectInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOBJECTINFO_CLONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkObjectInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOBJECTINFO_CLONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkObjectInfo) == 0x20, "AkObjectInfo size mismatch");
static_assert(offsetof(AkObjectInfo, swigCPtr) == 0x10, "AkObjectInfo.swigCPtr offset mismatch");
static_assert(offsetof(AkObjectInfo, swigCMemOwn) == 0x18, "AkObjectInfo.swigCMemOwn offset mismatch");
UNITYSDK_DIAG_POP
