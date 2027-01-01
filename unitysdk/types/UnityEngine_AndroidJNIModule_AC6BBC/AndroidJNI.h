#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_ANDROIDJNI_FINDCLASS_OFFSET UNITYSDK_OFFSET(0x21553980)
#define UNITYENGINE_ANDROIDJNI_FROMREFLECTEDMETHOD_OFFSET UNITYSDK_OFFSET(0x21553990)
#define UNITYENGINE_ANDROIDJNI_EXCEPTIONOCCURRED_OFFSET UNITYSDK_OFFSET(0x215539A0)
#define UNITYENGINE_ANDROIDJNI_EXCEPTIONCLEAR_OFFSET UNITYSDK_OFFSET(0x215539B0)
#define UNITYENGINE_ANDROIDJNI_PUSHLOCALFRAME_OFFSET UNITYSDK_OFFSET(0x215539C0)
#define UNITYENGINE_ANDROIDJNI_POPLOCALFRAME_OFFSET UNITYSDK_OFFSET(0x215539D0)
#define UNITYENGINE_ANDROIDJNI_NEWGLOBALREF_OFFSET UNITYSDK_OFFSET(0x215539E0)
#define UNITYENGINE_ANDROIDJNI_DELETEGLOBALREF_OFFSET UNITYSDK_OFFSET(0x215539F0)
#define UNITYENGINE_ANDROIDJNI_NEWWEAKGLOBALREF_OFFSET UNITYSDK_OFFSET(0x21553A00)
#define UNITYENGINE_ANDROIDJNI_DELETEWEAKGLOBALREF_OFFSET UNITYSDK_OFFSET(0x21553A10)
#define UNITYENGINE_ANDROIDJNI_NEWLOCALREF_OFFSET UNITYSDK_OFFSET(0x21553A20)
#define UNITYENGINE_ANDROIDJNI_DELETELOCALREF_OFFSET UNITYSDK_OFFSET(0x21553A30)
#define UNITYENGINE_ANDROIDJNI_NEWOBJECT_OFFSET UNITYSDK_OFFSET(0x21553A40)
#define UNITYENGINE_ANDROIDJNI_GETOBJECTCLASS_OFFSET UNITYSDK_OFFSET(0x21553A50)
#define UNITYENGINE_ANDROIDJNI_GETMETHODID_OFFSET UNITYSDK_OFFSET(0x21553A60)
#define UNITYENGINE_ANDROIDJNI_GETFIELDID_OFFSET UNITYSDK_OFFSET(0x21553A70)
#define UNITYENGINE_ANDROIDJNI_GETSTATICMETHODID_OFFSET UNITYSDK_OFFSET(0x21553A80)
#define UNITYENGINE_ANDROIDJNI_GETSTATICFIELDID_OFFSET UNITYSDK_OFFSET(0x21553A90)
#define UNITYENGINE_ANDROIDJNI_NEWSTRING_OFFSET UNITYSDK_OFFSET(0x21553AA0)
#define UNITYENGINE_ANDROIDJNI_NEWSTRINGFROMSTR_OFFSET UNITYSDK_OFFSET(0x21553AB0)
#define UNITYENGINE_ANDROIDJNI_GETSTRINGCHARS_OFFSET UNITYSDK_OFFSET(0x21553AC0)
#define UNITYENGINE_ANDROIDJNI_CALLSTRINGMETHOD_OFFSET UNITYSDK_OFFSET(0x21553AD0)
#define UNITYENGINE_ANDROIDJNI_CALLOBJECTMETHOD_OFFSET UNITYSDK_OFFSET(0x21553AE0)
#define UNITYENGINE_ANDROIDJNI_CALLINTMETHOD_OFFSET UNITYSDK_OFFSET(0x21553AF0)
#define UNITYENGINE_ANDROIDJNI_CALLBOOLEANMETHOD_OFFSET UNITYSDK_OFFSET(0x21553B00)
#define UNITYENGINE_ANDROIDJNI_CALLSHORTMETHOD_OFFSET UNITYSDK_OFFSET(0x21553B10)
#define UNITYENGINE_ANDROIDJNI_CALLSBYTEMETHOD_OFFSET UNITYSDK_OFFSET(0x21553B20)
#define UNITYENGINE_ANDROIDJNI_CALLCHARMETHOD_OFFSET UNITYSDK_OFFSET(0x21553B30)
#define UNITYENGINE_ANDROIDJNI_CALLFLOATMETHOD_OFFSET UNITYSDK_OFFSET(0x21553B40)
#define UNITYENGINE_ANDROIDJNI_CALLDOUBLEMETHOD_OFFSET UNITYSDK_OFFSET(0x21553B50)
#define UNITYENGINE_ANDROIDJNI_CALLLONGMETHOD_OFFSET UNITYSDK_OFFSET(0x21553B60)
#define UNITYENGINE_ANDROIDJNI_CALLVOIDMETHOD_OFFSET UNITYSDK_OFFSET(0x21553B70)
#define UNITYENGINE_ANDROIDJNI_CALLSTATICSTRINGMETHOD_OFFSET UNITYSDK_OFFSET(0x21553B80)
#define UNITYENGINE_ANDROIDJNI_CALLSTATICOBJECTMETHOD_OFFSET UNITYSDK_OFFSET(0x21553B90)
#define UNITYENGINE_ANDROIDJNI_CALLSTATICINTMETHOD_OFFSET UNITYSDK_OFFSET(0x21553BA0)
#define UNITYENGINE_ANDROIDJNI_CALLSTATICBOOLEANMETHOD_OFFSET UNITYSDK_OFFSET(0x21553BB0)
#define UNITYENGINE_ANDROIDJNI_CALLSTATICSHORTMETHOD_OFFSET UNITYSDK_OFFSET(0x21553BC0)
#define UNITYENGINE_ANDROIDJNI_CALLSTATICSBYTEMETHOD_OFFSET UNITYSDK_OFFSET(0x21553BD0)
#define UNITYENGINE_ANDROIDJNI_CALLSTATICCHARMETHOD_OFFSET UNITYSDK_OFFSET(0x21553BE0)
#define UNITYENGINE_ANDROIDJNI_CALLSTATICFLOATMETHOD_OFFSET UNITYSDK_OFFSET(0x21553BF0)
#define UNITYENGINE_ANDROIDJNI_CALLSTATICDOUBLEMETHOD_OFFSET UNITYSDK_OFFSET(0x21553C00)
#define UNITYENGINE_ANDROIDJNI_CALLSTATICLONGMETHOD_OFFSET UNITYSDK_OFFSET(0x21553C10)
#define UNITYENGINE_ANDROIDJNI_CALLSTATICVOIDMETHOD_OFFSET UNITYSDK_OFFSET(0x21553C20)
#define UNITYENGINE_ANDROIDJNI_GETSTATICSTRINGFIELD_OFFSET UNITYSDK_OFFSET(0x21553C30)
#define UNITYENGINE_ANDROIDJNI_GETSTATICOBJECTFIELD_OFFSET UNITYSDK_OFFSET(0x21553C40)
#define UNITYENGINE_ANDROIDJNI_GETSTATICBOOLEANFIELD_OFFSET UNITYSDK_OFFSET(0x21553C50)
#define UNITYENGINE_ANDROIDJNI_GETSTATICSBYTEFIELD_OFFSET UNITYSDK_OFFSET(0x21553C60)
#define UNITYENGINE_ANDROIDJNI_GETSTATICCHARFIELD_OFFSET UNITYSDK_OFFSET(0x21553C70)
#define UNITYENGINE_ANDROIDJNI_GETSTATICSHORTFIELD_OFFSET UNITYSDK_OFFSET(0x21553C80)
#define UNITYENGINE_ANDROIDJNI_GETSTATICINTFIELD_OFFSET UNITYSDK_OFFSET(0x21553C90)
#define UNITYENGINE_ANDROIDJNI_GETSTATICLONGFIELD_OFFSET UNITYSDK_OFFSET(0x21553CA0)
#define UNITYENGINE_ANDROIDJNI_GETSTATICFLOATFIELD_OFFSET UNITYSDK_OFFSET(0x21553CB0)
#define UNITYENGINE_ANDROIDJNI_GETSTATICDOUBLEFIELD_OFFSET UNITYSDK_OFFSET(0x21553CC0)
#define UNITYENGINE_ANDROIDJNI_TOBOOLEANARRAY_OFFSET UNITYSDK_OFFSET(0x21553CD0)
#define UNITYENGINE_ANDROIDJNI_TOBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x21553CE0)
#define UNITYENGINE_ANDROIDJNI_TOSBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x21553CF0)
#define UNITYENGINE_ANDROIDJNI_TOCHARARRAY_OFFSET UNITYSDK_OFFSET(0x21553D00)
#define UNITYENGINE_ANDROIDJNI_TOSHORTARRAY_OFFSET UNITYSDK_OFFSET(0x21553D10)
#define UNITYENGINE_ANDROIDJNI_TOINTARRAY_OFFSET UNITYSDK_OFFSET(0x21553D20)
#define UNITYENGINE_ANDROIDJNI_TOLONGARRAY_OFFSET UNITYSDK_OFFSET(0x21553D30)
#define UNITYENGINE_ANDROIDJNI_TOFLOATARRAY_OFFSET UNITYSDK_OFFSET(0x21553D40)
#define UNITYENGINE_ANDROIDJNI_TODOUBLEARRAY_OFFSET UNITYSDK_OFFSET(0x21553D50)
#define UNITYENGINE_ANDROIDJNI_TOOBJECTARRAY_OFFSET UNITYSDK_OFFSET(0x21553D60)
#define UNITYENGINE_ANDROIDJNI_FROMBOOLEANARRAY_OFFSET UNITYSDK_OFFSET(0x21553D70)
#define UNITYENGINE_ANDROIDJNI_FROMBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x21553D80)
#define UNITYENGINE_ANDROIDJNI_FROMSBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x21553D90)
#define UNITYENGINE_ANDROIDJNI_FROMCHARARRAY_OFFSET UNITYSDK_OFFSET(0x21553DA0)
#define UNITYENGINE_ANDROIDJNI_FROMSHORTARRAY_OFFSET UNITYSDK_OFFSET(0x21553DB0)
#define UNITYENGINE_ANDROIDJNI_FROMINTARRAY_OFFSET UNITYSDK_OFFSET(0x21553DC0)
#define UNITYENGINE_ANDROIDJNI_FROMLONGARRAY_OFFSET UNITYSDK_OFFSET(0x21553DD0)
#define UNITYENGINE_ANDROIDJNI_FROMFLOATARRAY_OFFSET UNITYSDK_OFFSET(0x21553DE0)
#define UNITYENGINE_ANDROIDJNI_FROMDOUBLEARRAY_OFFSET UNITYSDK_OFFSET(0x21553DF0)
#define UNITYENGINE_ANDROIDJNI_GETARRAYLENGTH_OFFSET UNITYSDK_OFFSET(0x21553E00)
#define UNITYENGINE_ANDROIDJNI_NEWBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x21553E10)
#define UNITYENGINE_ANDROIDJNI_NEWSBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x21553E20)
#define UNITYENGINE_ANDROIDJNI_NEWOBJECTARRAY_OFFSET UNITYSDK_OFFSET(0x21553E30)
#define UNITYENGINE_ANDROIDJNI_GETOBJECTARRAYELEMENT_OFFSET UNITYSDK_OFFSET(0x21553E40)
#define UNITYENGINE_ANDROIDJNI_SETOBJECTARRAYELEMENT_OFFSET UNITYSDK_OFFSET(0x21553E50)

namespace UnityEngine {
namespace offsets {
struct AndroidJNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5706u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FindClass = 0x21553980u;
    static constexpr ::std::uintptr_t kRva_FromReflectedMethod = 0x21553990u;
    static constexpr ::std::uintptr_t kRva_ExceptionOccurred = 0x215539A0u;
    static constexpr ::std::uintptr_t kRva_ExceptionClear = 0x215539B0u;
    static constexpr ::std::uintptr_t kRva_PushLocalFrame = 0x215539C0u;
    static constexpr ::std::uintptr_t kRva_PopLocalFrame = 0x215539D0u;
    static constexpr ::std::uintptr_t kRva_NewGlobalRef = 0x215539E0u;
    static constexpr ::std::uintptr_t kRva_DeleteGlobalRef = 0x215539F0u;
    static constexpr ::std::uintptr_t kRva_NewWeakGlobalRef = 0x21553A00u;
    static constexpr ::std::uintptr_t kRva_DeleteWeakGlobalRef = 0x21553A10u;
    static constexpr ::std::uintptr_t kRva_NewLocalRef = 0x21553A20u;
    static constexpr ::std::uintptr_t kRva_DeleteLocalRef = 0x21553A30u;
    static constexpr ::std::uintptr_t kRva_NewObject = 0x21553A40u;
    static constexpr ::std::uintptr_t kRva_GetObjectClass = 0x21553A50u;
    static constexpr ::std::uintptr_t kRva_GetMethodID = 0x21553A60u;
    static constexpr ::std::uintptr_t kRva_GetFieldID = 0x21553A70u;
    static constexpr ::std::uintptr_t kRva_GetStaticMethodID = 0x21553A80u;
    static constexpr ::std::uintptr_t kRva_GetStaticFieldID = 0x21553A90u;
    static constexpr ::std::uintptr_t kRva_NewString = 0x21553AA0u;
    static constexpr ::std::uintptr_t kRva_NewStringFromStr = 0x21553AB0u;
    static constexpr ::std::uintptr_t kRva_GetStringChars = 0x21553AC0u;
    static constexpr ::std::uintptr_t kRva_CallStringMethod = 0x21553AD0u;
    static constexpr ::std::uintptr_t kRva_CallObjectMethod = 0x21553AE0u;
    static constexpr ::std::uintptr_t kRva_CallIntMethod = 0x21553AF0u;
    static constexpr ::std::uintptr_t kRva_CallBooleanMethod = 0x21553B00u;
    static constexpr ::std::uintptr_t kRva_CallShortMethod = 0x21553B10u;
    static constexpr ::std::uintptr_t kRva_CallSByteMethod = 0x21553B20u;
    static constexpr ::std::uintptr_t kRva_CallCharMethod = 0x21553B30u;
    static constexpr ::std::uintptr_t kRva_CallFloatMethod = 0x21553B40u;
    static constexpr ::std::uintptr_t kRva_CallDoubleMethod = 0x21553B50u;
    static constexpr ::std::uintptr_t kRva_CallLongMethod = 0x21553B60u;
    static constexpr ::std::uintptr_t kRva_CallVoidMethod = 0x21553B70u;
    static constexpr ::std::uintptr_t kRva_CallStaticStringMethod = 0x21553B80u;
    static constexpr ::std::uintptr_t kRva_CallStaticObjectMethod = 0x21553B90u;
    static constexpr ::std::uintptr_t kRva_CallStaticIntMethod = 0x21553BA0u;
    static constexpr ::std::uintptr_t kRva_CallStaticBooleanMethod = 0x21553BB0u;
    static constexpr ::std::uintptr_t kRva_CallStaticShortMethod = 0x21553BC0u;
    static constexpr ::std::uintptr_t kRva_CallStaticSByteMethod = 0x21553BD0u;
    static constexpr ::std::uintptr_t kRva_CallStaticCharMethod = 0x21553BE0u;
    static constexpr ::std::uintptr_t kRva_CallStaticFloatMethod = 0x21553BF0u;
    static constexpr ::std::uintptr_t kRva_CallStaticDoubleMethod = 0x21553C00u;
    static constexpr ::std::uintptr_t kRva_CallStaticLongMethod = 0x21553C10u;
    static constexpr ::std::uintptr_t kRva_CallStaticVoidMethod = 0x21553C20u;
    static constexpr ::std::uintptr_t kRva_GetStaticStringField = 0x21553C30u;
    static constexpr ::std::uintptr_t kRva_GetStaticObjectField = 0x21553C40u;
    static constexpr ::std::uintptr_t kRva_GetStaticBooleanField = 0x21553C50u;
    static constexpr ::std::uintptr_t kRva_GetStaticSByteField = 0x21553C60u;
    static constexpr ::std::uintptr_t kRva_GetStaticCharField = 0x21553C70u;
    static constexpr ::std::uintptr_t kRva_GetStaticShortField = 0x21553C80u;
    static constexpr ::std::uintptr_t kRva_GetStaticIntField = 0x21553C90u;
    static constexpr ::std::uintptr_t kRva_GetStaticLongField = 0x21553CA0u;
    static constexpr ::std::uintptr_t kRva_GetStaticFloatField = 0x21553CB0u;
    static constexpr ::std::uintptr_t kRva_GetStaticDoubleField = 0x21553CC0u;
    static constexpr ::std::uintptr_t kRva_ToBooleanArray = 0x21553CD0u;
    static constexpr ::std::uintptr_t kRva_ToByteArray = 0x21553CE0u;
    static constexpr ::std::uintptr_t kRva_ToSByteArray = 0x21553CF0u;
    static constexpr ::std::uintptr_t kRva_ToCharArray = 0x21553D00u;
    static constexpr ::std::uintptr_t kRva_ToShortArray = 0x21553D10u;
    static constexpr ::std::uintptr_t kRva_ToIntArray = 0x21553D20u;
    static constexpr ::std::uintptr_t kRva_ToLongArray = 0x21553D30u;
    static constexpr ::std::uintptr_t kRva_ToFloatArray = 0x21553D40u;
    static constexpr ::std::uintptr_t kRva_ToDoubleArray = 0x21553D50u;
    static constexpr ::std::uintptr_t kRva_ToObjectArray = 0x21553D60u;
    static constexpr ::std::uintptr_t kRva_FromBooleanArray = 0x21553D70u;
    static constexpr ::std::uintptr_t kRva_FromByteArray = 0x21553D80u;
    static constexpr ::std::uintptr_t kRva_FromSByteArray = 0x21553D90u;
    static constexpr ::std::uintptr_t kRva_FromCharArray = 0x21553DA0u;
    static constexpr ::std::uintptr_t kRva_FromShortArray = 0x21553DB0u;
    static constexpr ::std::uintptr_t kRva_FromIntArray = 0x21553DC0u;
    static constexpr ::std::uintptr_t kRva_FromLongArray = 0x21553DD0u;
    static constexpr ::std::uintptr_t kRva_FromFloatArray = 0x21553DE0u;
    static constexpr ::std::uintptr_t kRva_FromDoubleArray = 0x21553DF0u;
    static constexpr ::std::uintptr_t kRva_GetArrayLength = 0x21553E00u;
    static constexpr ::std::uintptr_t kRva_NewByteArray = 0x21553E10u;
    static constexpr ::std::uintptr_t kRva_NewSByteArray = 0x21553E20u;
    static constexpr ::std::uintptr_t kRva_NewObjectArray = 0x21553E30u;
    static constexpr ::std::uintptr_t kRva_GetObjectArrayElement = 0x21553E40u;
    static constexpr ::std::uintptr_t kRva_SetObjectArrayElement = 0x21553E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AndroidJNI_TypeDefinitionIndex = 5706u;
#pragma pack(push, 1)
class AndroidJNI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FindClass = ::System::IntPtr (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FindClass { static constexpr ::std::uintptr_t rva = 0x21553980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindClass"; using Fn = Fn_FindClass; };
    static ::System::IntPtr FindClass(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_FINDCLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_FINDCLASS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromReflectedMethod = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_FromReflectedMethod { static constexpr ::std::uintptr_t rva = 0x21553990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromReflectedMethod"; using Fn = Fn_FromReflectedMethod; };
    static ::System::IntPtr FromReflectedMethod(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_FROMREFLECTEDMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_FROMREFLECTEDMETHOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExceptionOccurred = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_ExceptionOccurred { static constexpr ::std::uintptr_t rva = 0x215539A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExceptionOccurred"; using Fn = Fn_ExceptionOccurred; };
    static ::System::IntPtr ExceptionOccurred(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_EXCEPTIONOCCURRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_EXCEPTIONOCCURRED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ExceptionClear = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ExceptionClear { static constexpr ::std::uintptr_t rva = 0x215539B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExceptionClear"; using Fn = Fn_ExceptionClear; };
    static ::System::Void ExceptionClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_EXCEPTIONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_EXCEPTIONCLEAR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PushLocalFrame = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_PushLocalFrame { static constexpr ::std::uintptr_t rva = 0x215539C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushLocalFrame"; using Fn = Fn_PushLocalFrame; };
    static ::System::Int32 PushLocalFrame(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_PUSHLOCALFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_PUSHLOCALFRAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PopLocalFrame = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_PopLocalFrame { static constexpr ::std::uintptr_t rva = 0x215539D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopLocalFrame"; using Fn = Fn_PopLocalFrame; };
    static ::System::IntPtr PopLocalFrame(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_POPLOCALFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_POPLOCALFRAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NewGlobalRef = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_NewGlobalRef { static constexpr ::std::uintptr_t rva = 0x215539E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewGlobalRef"; using Fn = Fn_NewGlobalRef; };
    static ::System::IntPtr NewGlobalRef(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_NEWGLOBALREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_NEWGLOBALREF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DeleteGlobalRef = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_DeleteGlobalRef { static constexpr ::std::uintptr_t rva = 0x215539F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteGlobalRef"; using Fn = Fn_DeleteGlobalRef; };
    static ::System::Void DeleteGlobalRef(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_DELETEGLOBALREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_DELETEGLOBALREF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NewWeakGlobalRef = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_NewWeakGlobalRef { static constexpr ::std::uintptr_t rva = 0x21553A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewWeakGlobalRef"; using Fn = Fn_NewWeakGlobalRef; };
    static ::System::IntPtr NewWeakGlobalRef(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_NEWWEAKGLOBALREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_NEWWEAKGLOBALREF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DeleteWeakGlobalRef = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_DeleteWeakGlobalRef { static constexpr ::std::uintptr_t rva = 0x21553A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteWeakGlobalRef"; using Fn = Fn_DeleteWeakGlobalRef; };
    static ::System::Void DeleteWeakGlobalRef(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_DELETEWEAKGLOBALREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_DELETEWEAKGLOBALREF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NewLocalRef = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_NewLocalRef { static constexpr ::std::uintptr_t rva = 0x21553A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewLocalRef"; using Fn = Fn_NewLocalRef; };
    static ::System::IntPtr NewLocalRef(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_NEWLOCALREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_NEWLOCALREF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DeleteLocalRef = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_DeleteLocalRef { static constexpr ::std::uintptr_t rva = 0x21553A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteLocalRef"; using Fn = Fn_DeleteLocalRef; };
    static ::System::Void DeleteLocalRef(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_DELETELOCALREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_DELETELOCALREF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NewObject = ::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_NewObject { static constexpr ::std::uintptr_t rva = 0x21553A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewObject"; using Fn = Fn_NewObject; };
    static ::System::IntPtr NewObject(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_NEWOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_NEWOBJECT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetObjectClass = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetObjectClass { static constexpr ::std::uintptr_t rva = 0x21553A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjectClass"; using Fn = Fn_GetObjectClass; };
    static ::System::IntPtr GetObjectClass(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_GETOBJECTCLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_GETOBJECTCLASS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMethodID = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMethodID { static constexpr ::std::uintptr_t rva = 0x21553A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodID"; using Fn = Fn_GetMethodID; };
    static ::System::IntPtr GetMethodID(::System::IntPtr a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_GETMETHODID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_GETMETHODID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFieldID = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFieldID { static constexpr ::std::uintptr_t rva = 0x21553A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFieldID"; using Fn = Fn_GetFieldID; };
    static ::System::IntPtr GetFieldID(::System::IntPtr a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_GETFIELDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_GETFIELDID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetStaticMethodID = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetStaticMethodID { static constexpr ::std::uintptr_t rva = 0x21553A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStaticMethodID"; using Fn = Fn_GetStaticMethodID; };
    static ::System::IntPtr GetStaticMethodID(::System::IntPtr a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_GETSTATICMETHODID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_GETSTATICMETHODID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetStaticFieldID = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetStaticFieldID { static constexpr ::std::uintptr_t rva = 0x21553A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStaticFieldID"; using Fn = Fn_GetStaticFieldID; };
    static ::System::IntPtr GetStaticFieldID(::System::IntPtr a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_GETSTATICFIELDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_GETSTATICFIELDID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NewString = ::System::IntPtr (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NewString { static constexpr ::std::uintptr_t rva = 0x21553AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewString"; using Fn = Fn_NewString; };
    static ::System::IntPtr NewString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_NEWSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_NEWSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NewStringFromStr = ::System::IntPtr (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NewStringFromStr { static constexpr ::std::uintptr_t rva = 0x21553AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewStringFromStr"; using Fn = Fn_NewStringFromStr; };
    static ::System::IntPtr NewStringFromStr(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_NEWSTRINGFROMSTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_NEWSTRINGFROMSTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetStringChars = ::System::String* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetStringChars { static constexpr ::std::uintptr_t rva = 0x21553AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStringChars"; using Fn = Fn_GetStringChars; };
    static ::System::String* GetStringChars(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_GETSTRINGCHARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_GETSTRINGCHARS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CallStringMethod = ::System::String* (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallStringMethod { static constexpr ::std::uintptr_t rva = 0x21553AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallStringMethod"; using Fn = Fn_CallStringMethod; };
    static ::System::String* CallStringMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLSTRINGMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLSTRINGMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallObjectMethod = ::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallObjectMethod { static constexpr ::std::uintptr_t rva = 0x21553AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallObjectMethod"; using Fn = Fn_CallObjectMethod; };
    static ::System::IntPtr CallObjectMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLOBJECTMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLOBJECTMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallIntMethod = ::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallIntMethod { static constexpr ::std::uintptr_t rva = 0x21553AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallIntMethod"; using Fn = Fn_CallIntMethod; };
    static ::System::Int32 CallIntMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLINTMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLINTMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallBooleanMethod = ::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallBooleanMethod { static constexpr ::std::uintptr_t rva = 0x21553B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallBooleanMethod"; using Fn = Fn_CallBooleanMethod; };
    static ::System::Boolean CallBooleanMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLBOOLEANMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLBOOLEANMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallShortMethod = ::System::Int16 (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallShortMethod { static constexpr ::std::uintptr_t rva = 0x21553B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallShortMethod"; using Fn = Fn_CallShortMethod; };
    static ::System::Int16 CallShortMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLSHORTMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLSHORTMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallSByteMethod = ::System::SByte (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallSByteMethod { static constexpr ::std::uintptr_t rva = 0x21553B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallSByteMethod"; using Fn = Fn_CallSByteMethod; };
    static ::System::SByte CallSByteMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLSBYTEMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLSBYTEMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallCharMethod = ::System::Char (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallCharMethod { static constexpr ::std::uintptr_t rva = 0x21553B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallCharMethod"; using Fn = Fn_CallCharMethod; };
    static ::System::Char CallCharMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLCHARMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLCHARMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallFloatMethod = ::System::Single (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallFloatMethod { static constexpr ::std::uintptr_t rva = 0x21553B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallFloatMethod"; using Fn = Fn_CallFloatMethod; };
    static ::System::Single CallFloatMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLFLOATMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLFLOATMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallDoubleMethod = ::System::Double (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallDoubleMethod { static constexpr ::std::uintptr_t rva = 0x21553B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallDoubleMethod"; using Fn = Fn_CallDoubleMethod; };
    static ::System::Double CallDoubleMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLDOUBLEMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLDOUBLEMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallLongMethod = ::System::Int64 (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallLongMethod { static constexpr ::std::uintptr_t rva = 0x21553B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallLongMethod"; using Fn = Fn_CallLongMethod; };
    static ::System::Int64 CallLongMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLLONGMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLLONGMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallVoidMethod = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallVoidMethod { static constexpr ::std::uintptr_t rva = 0x21553B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallVoidMethod"; using Fn = Fn_CallVoidMethod; };
    static ::System::Void CallVoidMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLVOIDMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLVOIDMETHOD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallStaticStringMethod = ::System::String* (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallStaticStringMethod { static constexpr ::std::uintptr_t rva = 0x21553B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallStaticStringMethod"; using Fn = Fn_CallStaticStringMethod; };
    static ::System::String* CallStaticStringMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLSTATICSTRINGMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLSTATICSTRINGMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallStaticObjectMethod = ::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallStaticObjectMethod { static constexpr ::std::uintptr_t rva = 0x21553B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallStaticObjectMethod"; using Fn = Fn_CallStaticObjectMethod; };
    static ::System::IntPtr CallStaticObjectMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLSTATICOBJECTMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLSTATICOBJECTMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallStaticIntMethod = ::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallStaticIntMethod { static constexpr ::std::uintptr_t rva = 0x21553BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallStaticIntMethod"; using Fn = Fn_CallStaticIntMethod; };
    static ::System::Int32 CallStaticIntMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLSTATICINTMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLSTATICINTMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallStaticBooleanMethod = ::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallStaticBooleanMethod { static constexpr ::std::uintptr_t rva = 0x21553BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallStaticBooleanMethod"; using Fn = Fn_CallStaticBooleanMethod; };
    static ::System::Boolean CallStaticBooleanMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLSTATICBOOLEANMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLSTATICBOOLEANMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallStaticShortMethod = ::System::Int16 (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallStaticShortMethod { static constexpr ::std::uintptr_t rva = 0x21553BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallStaticShortMethod"; using Fn = Fn_CallStaticShortMethod; };
    static ::System::Int16 CallStaticShortMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLSTATICSHORTMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLSTATICSHORTMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallStaticSByteMethod = ::System::SByte (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallStaticSByteMethod { static constexpr ::std::uintptr_t rva = 0x21553BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallStaticSByteMethod"; using Fn = Fn_CallStaticSByteMethod; };
    static ::System::SByte CallStaticSByteMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLSTATICSBYTEMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLSTATICSBYTEMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallStaticCharMethod = ::System::Char (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallStaticCharMethod { static constexpr ::std::uintptr_t rva = 0x21553BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallStaticCharMethod"; using Fn = Fn_CallStaticCharMethod; };
    static ::System::Char CallStaticCharMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLSTATICCHARMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLSTATICCHARMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallStaticFloatMethod = ::System::Single (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallStaticFloatMethod { static constexpr ::std::uintptr_t rva = 0x21553BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallStaticFloatMethod"; using Fn = Fn_CallStaticFloatMethod; };
    static ::System::Single CallStaticFloatMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLSTATICFLOATMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLSTATICFLOATMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallStaticDoubleMethod = ::System::Double (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallStaticDoubleMethod { static constexpr ::std::uintptr_t rva = 0x21553C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallStaticDoubleMethod"; using Fn = Fn_CallStaticDoubleMethod; };
    static ::System::Double CallStaticDoubleMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLSTATICDOUBLEMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLSTATICDOUBLEMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallStaticLongMethod = ::System::Int64 (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallStaticLongMethod { static constexpr ::std::uintptr_t rva = 0x21553C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallStaticLongMethod"; using Fn = Fn_CallStaticLongMethod; };
    static ::System::Int64 CallStaticLongMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLSTATICLONGMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLSTATICLONGMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallStaticVoidMethod = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_CallStaticVoidMethod { static constexpr ::std::uintptr_t rva = 0x21553C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallStaticVoidMethod"; using Fn = Fn_CallStaticVoidMethod; };
    static ::System::Void CallStaticVoidMethod(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppArray<::UnityEngine::jvalue>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_CALLSTATICVOIDMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_CALLSTATICVOIDMETHOD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetStaticStringField = ::System::String* (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetStaticStringField { static constexpr ::std::uintptr_t rva = 0x21553C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStaticStringField"; using Fn = Fn_GetStaticStringField; };
    static ::System::String* GetStaticStringField(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_GETSTATICSTRINGFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_GETSTATICSTRINGFIELD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetStaticObjectField = ::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetStaticObjectField { static constexpr ::std::uintptr_t rva = 0x21553C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStaticObjectField"; using Fn = Fn_GetStaticObjectField; };
    static ::System::IntPtr GetStaticObjectField(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_GETSTATICOBJECTFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_GETSTATICOBJECTFIELD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetStaticBooleanField = ::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetStaticBooleanField { static constexpr ::std::uintptr_t rva = 0x21553C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStaticBooleanField"; using Fn = Fn_GetStaticBooleanField; };
    static ::System::Boolean GetStaticBooleanField(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_GETSTATICBOOLEANFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_GETSTATICBOOLEANFIELD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetStaticSByteField = ::System::SByte (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetStaticSByteField { static constexpr ::std::uintptr_t rva = 0x21553C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStaticSByteField"; using Fn = Fn_GetStaticSByteField; };
    static ::System::SByte GetStaticSByteField(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_GETSTATICSBYTEFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_GETSTATICSBYTEFIELD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetStaticCharField = ::System::Char (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetStaticCharField { static constexpr ::std::uintptr_t rva = 0x21553C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStaticCharField"; using Fn = Fn_GetStaticCharField; };
    static ::System::Char GetStaticCharField(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_GETSTATICCHARFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_GETSTATICCHARFIELD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetStaticShortField = ::System::Int16 (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetStaticShortField { static constexpr ::std::uintptr_t rva = 0x21553C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStaticShortField"; using Fn = Fn_GetStaticShortField; };
    static ::System::Int16 GetStaticShortField(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_GETSTATICSHORTFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_GETSTATICSHORTFIELD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetStaticIntField = ::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetStaticIntField { static constexpr ::std::uintptr_t rva = 0x21553C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStaticIntField"; using Fn = Fn_GetStaticIntField; };
    static ::System::Int32 GetStaticIntField(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_GETSTATICINTFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_GETSTATICINTFIELD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetStaticLongField = ::System::Int64 (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetStaticLongField { static constexpr ::std::uintptr_t rva = 0x21553CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStaticLongField"; using Fn = Fn_GetStaticLongField; };
    static ::System::Int64 GetStaticLongField(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_GETSTATICLONGFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_GETSTATICLONGFIELD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetStaticFloatField = ::System::Single (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetStaticFloatField { static constexpr ::std::uintptr_t rva = 0x21553CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStaticFloatField"; using Fn = Fn_GetStaticFloatField; };
    static ::System::Single GetStaticFloatField(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_GETSTATICFLOATFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_GETSTATICFLOATFIELD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetStaticDoubleField = ::System::Double (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetStaticDoubleField { static constexpr ::std::uintptr_t rva = 0x21553CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStaticDoubleField"; using Fn = Fn_GetStaticDoubleField; };
    static ::System::Double GetStaticDoubleField(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_GETSTATICDOUBLEFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_GETSTATICDOUBLEFIELD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToBooleanArray = ::System::IntPtr (*)(::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_ToBooleanArray { static constexpr ::std::uintptr_t rva = 0x21553CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToBooleanArray"; using Fn = Fn_ToBooleanArray; };
    static ::System::IntPtr ToBooleanArray(::Il2CppArray<::System::Boolean>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_TOBOOLEANARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_TOBOOLEANARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToByteArray = ::System::IntPtr (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ToByteArray { static constexpr ::std::uintptr_t rva = 0x21553CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToByteArray"; using Fn = Fn_ToByteArray; };
    static ::System::IntPtr ToByteArray(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_TOBYTEARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_TOBYTEARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToSByteArray = ::System::IntPtr (*)(::Il2CppArray<::System::SByte>*, const ::MethodInfo*);
    struct Hook_ToSByteArray { static constexpr ::std::uintptr_t rva = 0x21553CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToSByteArray"; using Fn = Fn_ToSByteArray; };
    static ::System::IntPtr ToSByteArray(::Il2CppArray<::System::SByte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_TOSBYTEARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::Il2CppArray<::System::SByte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_TOSBYTEARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToCharArray = ::System::IntPtr (*)(::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_ToCharArray { static constexpr ::std::uintptr_t rva = 0x21553D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToCharArray"; using Fn = Fn_ToCharArray; };
    static ::System::IntPtr ToCharArray(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_TOCHARARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_TOCHARARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToShortArray = ::System::IntPtr (*)(::Il2CppArray<::System::Int16>*, const ::MethodInfo*);
    struct Hook_ToShortArray { static constexpr ::std::uintptr_t rva = 0x21553D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToShortArray"; using Fn = Fn_ToShortArray; };
    static ::System::IntPtr ToShortArray(::Il2CppArray<::System::Int16>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_TOSHORTARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::Il2CppArray<::System::Int16>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_TOSHORTARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToIntArray = ::System::IntPtr (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_ToIntArray { static constexpr ::std::uintptr_t rva = 0x21553D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToIntArray"; using Fn = Fn_ToIntArray; };
    static ::System::IntPtr ToIntArray(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_TOINTARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_TOINTARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToLongArray = ::System::IntPtr (*)(::Il2CppArray<::System::Int64>*, const ::MethodInfo*);
    struct Hook_ToLongArray { static constexpr ::std::uintptr_t rva = 0x21553D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLongArray"; using Fn = Fn_ToLongArray; };
    static ::System::IntPtr ToLongArray(::Il2CppArray<::System::Int64>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_TOLONGARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::Il2CppArray<::System::Int64>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_TOLONGARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToFloatArray = ::System::IntPtr (*)(::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_ToFloatArray { static constexpr ::std::uintptr_t rva = 0x21553D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToFloatArray"; using Fn = Fn_ToFloatArray; };
    static ::System::IntPtr ToFloatArray(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_TOFLOATARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_TOFLOATARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToDoubleArray = ::System::IntPtr (*)(::Il2CppArray<::System::Double>*, const ::MethodInfo*);
    struct Hook_ToDoubleArray { static constexpr ::std::uintptr_t rva = 0x21553D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToDoubleArray"; using Fn = Fn_ToDoubleArray; };
    static ::System::IntPtr ToDoubleArray(::Il2CppArray<::System::Double>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_TODOUBLEARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::Il2CppArray<::System::Double>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_TODOUBLEARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToObjectArray = ::System::IntPtr (*)(::Il2CppArray<::System::IntPtr>*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_ToObjectArray { static constexpr ::std::uintptr_t rva = 0x21553D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToObjectArray"; using Fn = Fn_ToObjectArray; };
    static ::System::IntPtr ToObjectArray(::Il2CppArray<::System::IntPtr>* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_TOOBJECTARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::Il2CppArray<::System::IntPtr>*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_TOOBJECTARRAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBooleanArray = ::Il2CppArray<::System::Boolean>* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_FromBooleanArray { static constexpr ::std::uintptr_t rva = 0x21553D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBooleanArray"; using Fn = Fn_FromBooleanArray; };
    static ::Il2CppArray<::System::Boolean>* FromBooleanArray(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_FROMBOOLEANARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Boolean>* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_FROMBOOLEANARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromByteArray = ::Il2CppArray<::System::Byte>* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_FromByteArray { static constexpr ::std::uintptr_t rva = 0x21553D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromByteArray"; using Fn = Fn_FromByteArray; };
    static ::Il2CppArray<::System::Byte>* FromByteArray(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_FROMBYTEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_FROMBYTEARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromSByteArray = ::Il2CppArray<::System::SByte>* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_FromSByteArray { static constexpr ::std::uintptr_t rva = 0x21553D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromSByteArray"; using Fn = Fn_FromSByteArray; };
    static ::Il2CppArray<::System::SByte>* FromSByteArray(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_FROMSBYTEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::SByte>* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_FROMSBYTEARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromCharArray = ::Il2CppArray<::System::Char>* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_FromCharArray { static constexpr ::std::uintptr_t rva = 0x21553DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromCharArray"; using Fn = Fn_FromCharArray; };
    static ::Il2CppArray<::System::Char>* FromCharArray(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_FROMCHARARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Char>* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_FROMCHARARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromShortArray = ::Il2CppArray<::System::Int16>* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_FromShortArray { static constexpr ::std::uintptr_t rva = 0x21553DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromShortArray"; using Fn = Fn_FromShortArray; };
    static ::Il2CppArray<::System::Int16>* FromShortArray(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_FROMSHORTARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int16>* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_FROMSHORTARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromIntArray = ::Il2CppArray<::System::Int32>* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_FromIntArray { static constexpr ::std::uintptr_t rva = 0x21553DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromIntArray"; using Fn = Fn_FromIntArray; };
    static ::Il2CppArray<::System::Int32>* FromIntArray(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_FROMINTARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_FROMINTARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromLongArray = ::Il2CppArray<::System::Int64>* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_FromLongArray { static constexpr ::std::uintptr_t rva = 0x21553DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromLongArray"; using Fn = Fn_FromLongArray; };
    static ::Il2CppArray<::System::Int64>* FromLongArray(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_FROMLONGARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int64>* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_FROMLONGARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromFloatArray = ::Il2CppArray<::System::Single>* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_FromFloatArray { static constexpr ::std::uintptr_t rva = 0x21553DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromFloatArray"; using Fn = Fn_FromFloatArray; };
    static ::Il2CppArray<::System::Single>* FromFloatArray(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_FROMFLOATARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_FROMFLOATARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromDoubleArray = ::Il2CppArray<::System::Double>* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_FromDoubleArray { static constexpr ::std::uintptr_t rva = 0x21553DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromDoubleArray"; using Fn = Fn_FromDoubleArray; };
    static ::Il2CppArray<::System::Double>* FromDoubleArray(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_FROMDOUBLEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Double>* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_FROMDOUBLEARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetArrayLength = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetArrayLength { static constexpr ::std::uintptr_t rva = 0x21553E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArrayLength"; using Fn = Fn_GetArrayLength; };
    static ::System::Int32 GetArrayLength(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_GETARRAYLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_GETARRAYLENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NewByteArray = ::System::IntPtr (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NewByteArray { static constexpr ::std::uintptr_t rva = 0x21553E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewByteArray"; using Fn = Fn_NewByteArray; };
    static ::System::IntPtr NewByteArray(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_NEWBYTEARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_NEWBYTEARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NewSByteArray = ::System::IntPtr (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NewSByteArray { static constexpr ::std::uintptr_t rva = 0x21553E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewSByteArray"; using Fn = Fn_NewSByteArray; };
    static ::System::IntPtr NewSByteArray(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_NEWSBYTEARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_NEWSBYTEARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NewObjectArray = ::System::IntPtr (*)(::System::Int32, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_NewObjectArray { static constexpr ::std::uintptr_t rva = 0x21553E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewObjectArray"; using Fn = Fn_NewObjectArray; };
    static ::System::IntPtr NewObjectArray(::System::Int32 a1, ::System::IntPtr a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_NEWOBJECTARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Int32, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_NEWOBJECTARRAY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetObjectArrayElement = ::System::IntPtr (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetObjectArrayElement { static constexpr ::std::uintptr_t rva = 0x21553E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjectArrayElement"; using Fn = Fn_GetObjectArrayElement; };
    static ::System::IntPtr GetObjectArrayElement(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_GETOBJECTARRAYELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_GETOBJECTARRAYELEMENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetObjectArrayElement = ::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_SetObjectArrayElement { static constexpr ::std::uintptr_t rva = 0x21553E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetObjectArrayElement"; using Fn = Fn_SetObjectArrayElement; };
    static ::System::Void SetObjectArrayElement(::System::IntPtr a1, ::System::Int32 a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNI_SETOBJECTARRAYELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNI_SETOBJECTARRAYELEMENT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AndroidJNI) == 0x10, "AndroidJNI size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
