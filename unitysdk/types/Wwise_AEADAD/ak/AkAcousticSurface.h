#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKACOUSTICSURFACE_CTOR_OFFSET UNITYSDK_OFFSET(0x21715F90)
#define AKACOUSTICSURFACE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21716400)
#define AKACOUSTICSURFACE_GETCPTR_OFFSET UNITYSDK_OFFSET(0x21715FA0)
#define AKACOUSTICSURFACE_SETCPTR_OFFSET UNITYSDK_OFFSET(0x21715FF0)
#define AKACOUSTICSURFACE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21716160)
#define AKACOUSTICSURFACE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21716050)
#define AKACOUSTICSURFACE_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21716230)
#define AKACOUSTICSURFACE_SET_TEXTUREID_OFFSET UNITYSDK_OFFSET(0x21716480)
#define AKACOUSTICSURFACE_GET_TEXTUREID_OFFSET UNITYSDK_OFFSET(0x21716540)
#define AKACOUSTICSURFACE_SET_OCCLUSION_OFFSET UNITYSDK_OFFSET(0x217165F0)
#define AKACOUSTICSURFACE_GET_OCCLUSION_OFFSET UNITYSDK_OFFSET(0x217166B0)
#define AKACOUSTICSURFACE_SET_STRNAME_OFFSET UNITYSDK_OFFSET(0x21716760)
#define AKACOUSTICSURFACE_GET_STRNAME_OFFSET UNITYSDK_OFFSET(0x21716840)
#define AKACOUSTICSURFACE_CLEAR_OFFSET UNITYSDK_OFFSET(0x21716960)
#define AKACOUSTICSURFACE_DELETENAME_OFFSET UNITYSDK_OFFSET(0x21716A10)
#define AKACOUSTICSURFACE_GETSIZEOF_OFFSET UNITYSDK_OFFSET(0x21716AC0)
#define AKACOUSTICSURFACE_CLONE_OFFSET UNITYSDK_OFFSET(0x21716B70)

namespace offsets {
struct AkAcousticSurface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46615u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x10u;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21715F90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21716400u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x21715FA0u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x21715FF0u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21716160u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21716050u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21716230u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_textureID = 0x21716480u;
    static constexpr ::std::uintptr_t kRva_get_textureID = 0x21716540u;
    static constexpr ::std::uintptr_t kRva_set_occlusion = 0x217165F0u;
    static constexpr ::std::uintptr_t kRva_get_occlusion = 0x217166B0u;
    static constexpr ::std::uintptr_t kRva_set_strName = 0x21716760u;
    static constexpr ::std::uintptr_t kRva_get_strName = 0x21716840u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x21716960u;
    static constexpr ::std::uintptr_t kRva_DeleteName = 0x21716A10u;
    static constexpr ::std::uintptr_t kRva_GetSizeOf = 0x21716AC0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x21716B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkAcousticSurface_TypeDefinitionIndex = 46615u;
#pragma pack(push, 1)
class AkAcousticSurface : public ::Il2CppObject {
public:
    ::System::IntPtr swigCPtr; // 0x10
    ::System::Boolean swigCMemOwn; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21715F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKACOUSTICSURFACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKACOUSTICSURFACE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21716400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKACOUSTICSURFACE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKACOUSTICSURFACE_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkAcousticSurface*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x21715FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkAcousticSurface* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKACOUSTICSURFACE_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkAcousticSurface*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKACOUSTICSURFACE_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x21715FF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKACOUSTICSURFACE_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKACOUSTICSURFACE_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21716160u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKACOUSTICSURFACE_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKACOUSTICSURFACE_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21716050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKACOUSTICSURFACE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKACOUSTICSURFACE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21716230u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKACOUSTICSURFACE_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKACOUSTICSURFACE_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_textureID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_textureID { static constexpr ::std::uintptr_t rva = 0x21716480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_textureID"; using Fn = Fn_set_textureID; };
    ::System::Void set_textureID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKACOUSTICSURFACE_SET_TEXTUREID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKACOUSTICSURFACE_SET_TEXTUREID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_textureID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_textureID { static constexpr ::std::uintptr_t rva = 0x21716540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textureID"; using Fn = Fn_get_textureID; };
    ::System::UInt32 get_textureID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKACOUSTICSURFACE_GET_TEXTUREID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKACOUSTICSURFACE_GET_TEXTUREID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_occlusion = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_occlusion { static constexpr ::std::uintptr_t rva = 0x217165F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_occlusion"; using Fn = Fn_set_occlusion; };
    ::System::Void set_occlusion(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKACOUSTICSURFACE_SET_OCCLUSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKACOUSTICSURFACE_SET_OCCLUSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_occlusion = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_occlusion { static constexpr ::std::uintptr_t rva = 0x217166B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_occlusion"; using Fn = Fn_get_occlusion; };
    ::System::Single get_occlusion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKACOUSTICSURFACE_GET_OCCLUSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKACOUSTICSURFACE_GET_OCCLUSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_strName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_strName { static constexpr ::std::uintptr_t rva = 0x21716760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_strName"; using Fn = Fn_set_strName; };
    ::System::Void set_strName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKACOUSTICSURFACE_SET_STRNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKACOUSTICSURFACE_SET_STRNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_strName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_strName { static constexpr ::std::uintptr_t rva = 0x21716840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_strName"; using Fn = Fn_get_strName; };
    ::System::String* get_strName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKACOUSTICSURFACE_GET_STRNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKACOUSTICSURFACE_GET_STRNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x21716960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKACOUSTICSURFACE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKACOUSTICSURFACE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeleteName = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeleteName { static constexpr ::std::uintptr_t rva = 0x21716A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteName"; using Fn = Fn_DeleteName; };
    ::System::Void DeleteName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKACOUSTICSURFACE_DELETENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKACOUSTICSURFACE_DELETENAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSizeOf = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetSizeOf { static constexpr ::std::uintptr_t rva = 0x21716AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSizeOf"; using Fn = Fn_GetSizeOf; };
    static ::System::Int32 GetSizeOf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKACOUSTICSURFACE_GETSIZEOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKACOUSTICSURFACE_GETSIZEOF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clone = ::System::Void (*)(void*, ::AkAcousticSurface*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x21716B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::System::Void Clone(::AkAcousticSurface* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKACOUSTICSURFACE_CLONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkAcousticSurface*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKACOUSTICSURFACE_CLONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkAcousticSurface) == 0x20, "AkAcousticSurface size mismatch");
static_assert(offsetof(AkAcousticSurface, swigCPtr) == 0x10, "AkAcousticSurface.swigCPtr offset mismatch");
static_assert(offsetof(AkAcousticSurface, swigCMemOwn) == 0x18, "AkAcousticSurface.swigCMemOwn offset mismatch");
UNITYSDK_DIAG_POP
