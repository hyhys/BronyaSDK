#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/di/DisposeUtility.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/gr/GrowableBuffer__GrowMode.h"

#define UNITYENGINE_RENDERING_GROWABLEBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x21453F80)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2146B840)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x2146ADF0)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21454270)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_CLEAR_OFFSET UNITYSDK_OFFSET(0x214544E0)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_GETBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x2146AE00)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_GETSRCBUFFER_OFFSET UNITYSDK_OFFSET(0x2146AE10)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET UNITYSDK_OFFSET(0x21456890)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_2 UNITYSDK_OFFSET(0x21454E70)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_3 UNITYSDK_OFFSET(0x21454690)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_4 UNITYSDK_OFFSET(0x214546C0)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_5 UNITYSDK_OFFSET(0x214547F0)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_6 UNITYSDK_OFFSET(0x2146B360)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_7 UNITYSDK_OFFSET(0x2146B3C0)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_8 UNITYSDK_OFFSET(0x21454A80)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_9 UNITYSDK_OFFSET(0x21454950)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEARRAYTYPE_OFFSET UNITYSDK_OFFSET(0x21456BE0)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEARRAYTYPE_OFFSET_2 UNITYSDK_OFFSET(0x21456B70)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEARRAYTYPE_OFFSET_3 UNITYSDK_OFFSET(0x2146B420)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEARRAYTYPE_OFFSET_4 UNITYSDK_OFFSET(0x2146B4D0)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_RELEASEBUFFER_OFFSET UNITYSDK_OFFSET(0x2146B540)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_ENLARGEBUFFER_OFFSET UNITYSDK_OFFSET(0x2146B570)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITE_OFFSET UNITYSDK_OFFSET(0x2146B5E0)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_GETWRITEDATAPOINTER_OFFSET UNITYSDK_OFFSET(0x2146B680)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_10 UNITYSDK_OFFSET(0x2146AF40)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_SERIALIZEVALUENOALIGN_OFFSET UNITYSDK_OFFSET(0x2146B060)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_SERIALIZEVALUE_OFFSET UNITYSDK_OFFSET(0x2146AE20)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_SERIALIZEVALUE_OFFSET_2 UNITYSDK_OFFSET(0x2146B710)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_SERIALIZEVALUE_OFFSET_3 UNITYSDK_OFFSET(0x2146B0F0)
#define UNITYENGINE_RENDERING_GROWABLEBUFFER_SERIALIZEVALUE_OFFSET_4 UNITYSDK_OFFSET(0x2146B220)

namespace UnityEngine::Rendering {
namespace offsets {
struct GrowableBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37251u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Buffer = 0x10u;
    static constexpr ::std::size_t kField_m_GrowStepSize = 0x18u;
    static constexpr ::std::size_t kField_m_Capacity = 0x1Cu;
    static constexpr ::std::size_t kField_m_Size = 0x20u;
    static constexpr ::std::size_t kField_m_GrowMode = 0x24u;
    static constexpr ::std::size_t kField_m_Dispose = 0x28u;
    static constexpr ::std::uint32_t kStatic_m_TmpBuffer = 0x3BA80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21453F80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2146B840u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x2146ADF0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21454270u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Clear = 0x214544E0u;
    static constexpr ::std::uintptr_t kRva_GetBufferSize = 0x2146AE00u;
    static constexpr ::std::uintptr_t kRva_GetSrcBuffer = 0x2146AE10u;
    static constexpr ::std::uintptr_t kRva_WriteValueType = 0x21456890u;
    static constexpr ::std::uintptr_t kRva_WriteValueType_2 = 0x21454E70u;
    static constexpr ::std::uintptr_t kRva_WriteValueType_3 = 0x21454690u;
    static constexpr ::std::uintptr_t kRva_WriteValueType_4 = 0x214546C0u;
    static constexpr ::std::uintptr_t kRva_WriteValueType_5 = 0x214547F0u;
    static constexpr ::std::uintptr_t kRva_WriteValueType_6 = 0x2146B360u;
    static constexpr ::std::uintptr_t kRva_WriteValueType_7 = 0x2146B3C0u;
    static constexpr ::std::uintptr_t kRva_WriteValueType_8 = 0x21454A80u;
    static constexpr ::std::uintptr_t kRva_WriteValueType_9 = 0x21454950u;
    static constexpr ::std::uintptr_t kRva_WriteArrayType = 0x21456BE0u;
    static constexpr ::std::uintptr_t kRva_WriteArrayType_2 = 0x21456B70u;
    static constexpr ::std::uintptr_t kRva_WriteArrayType_3 = 0x2146B420u;
    static constexpr ::std::uintptr_t kRva_WriteArrayType_4 = 0x2146B4D0u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseBuffer = 0x2146B540u;
    static constexpr ::std::uintptr_t kRva_m_EnlargeBuffer = 0x2146B570u;
    static constexpr ::std::uintptr_t kRva_m_Write = 0x2146B5E0u;
    static constexpr ::std::uintptr_t kRva_m_GetWriteDataPointer = 0x2146B680u;
    static constexpr ::std::uintptr_t kRva_m_WriteValueType = 0x2146AF40u;
    static constexpr ::std::uintptr_t kRva_m_SerializeValueNoAlign = 0x2146B060u;
    static constexpr ::std::uintptr_t kRva_m_SerializeValue = 0x2146AE20u;
    static constexpr ::std::uintptr_t kRva_m_SerializeValue_2 = 0x2146B710u;
    static constexpr ::std::uintptr_t kRva_m_SerializeValue_3 = 0x2146B0F0u;
    static constexpr ::std::uintptr_t kRva_m_SerializeValue_4 = 0x2146B220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrowableBuffer_TypeDefinitionIndex = 37251u;
#pragma pack(push, 1)
class GrowableBuffer : public ::Il2CppObject {
public:
    using GrowMode = ::UnityEngine::Rendering::GrowableBuffer__GrowMode;
    ::System::Byte* m_Buffer; // 0x10
    ::System::Int32 m_GrowStepSize; // 0x18
    ::System::Int32 m_Capacity; // 0x1C
    ::System::Int32 m_Size; // 0x20
    ::UnityEngine::Rendering::GrowableBuffer__GrowMode m_GrowMode; // 0x24
    ::UnityEngine::Rendering::DisposeUtility m_Dispose; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_m_TmpBuffer() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(GrowableBuffer_TypeDefinitionIndex, 0x3BA80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::GrowableBuffer__GrowMode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21453F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Rendering::GrowableBuffer__GrowMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::GrowableBuffer__GrowMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2146B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x2146ADF0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21454270u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x214544E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBufferSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetBufferSize { static constexpr ::std::uintptr_t rva = 0x2146AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBufferSize"; using Fn = Fn_GetBufferSize; };
    ::System::Int32 GetBufferSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_GETBUFFERSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_GETBUFFERSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSrcBuffer = void* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSrcBuffer { static constexpr ::std::uintptr_t rva = 0x2146AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSrcBuffer"; using Fn = Fn_GetSrcBuffer; };
    void* GetSrcBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_GETSRCBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<void* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_GETSRCBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteValueType = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteValueType { static constexpr ::std::uintptr_t rva = 0x21456890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteValueType"; using Fn = Fn_WriteValueType; };
    ::System::Void WriteValueType(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteValueType_2 = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_WriteValueType_2 { static constexpr ::std::uintptr_t rva = 0x21454E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteValueType"; using Fn = Fn_WriteValueType_2; };
    ::System::Void WriteValueType_2(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteValueType_3 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteValueType_3 { static constexpr ::std::uintptr_t rva = 0x21454690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteValueType"; using Fn = Fn_WriteValueType_3; };
    ::System::Void WriteValueType_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteValueType_4 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_WriteValueType_4 { static constexpr ::std::uintptr_t rva = 0x214546C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteValueType"; using Fn = Fn_WriteValueType_4; };
    ::System::Void WriteValueType_4(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteValueType_5 = ::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_WriteValueType_5 { static constexpr ::std::uintptr_t rva = 0x214547F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteValueType"; using Fn = Fn_WriteValueType_5; };
    ::System::Void WriteValueType_5(::UnityEngine::Vector4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteValueType_6 = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_WriteValueType_6 { static constexpr ::std::uintptr_t rva = 0x2146B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteValueType"; using Fn = Fn_WriteValueType_6; };
    ::System::Void WriteValueType_6(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteValueType_7 = ::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_WriteValueType_7 { static constexpr ::std::uintptr_t rva = 0x2146B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteValueType"; using Fn = Fn_WriteValueType_7; };
    ::System::Void WriteValueType_7(::UnityEngine::Vector2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteValueType_8 = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_WriteValueType_8 { static constexpr ::std::uintptr_t rva = 0x21454A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteValueType"; using Fn = Fn_WriteValueType_8; };
    ::System::Void WriteValueType_8(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_8);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteValueType_9 = ::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_WriteValueType_9 { static constexpr ::std::uintptr_t rva = 0x21454950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteValueType"; using Fn = Fn_WriteValueType_9; };
    ::System::Void WriteValueType_9(::UnityEngine::Color* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_9);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteArrayType = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_WriteArrayType { static constexpr ::std::uintptr_t rva = 0x21456BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteArrayType"; using Fn = Fn_WriteArrayType; };
    ::System::Void WriteArrayType(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEARRAYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEARRAYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteArrayType_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_WriteArrayType_2 { static constexpr ::std::uintptr_t rva = 0x21456B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteArrayType"; using Fn = Fn_WriteArrayType_2; };
    ::System::Void WriteArrayType_2(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEARRAYTYPE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEARRAYTYPE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteArrayType_3 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_WriteArrayType_3 { static constexpr ::std::uintptr_t rva = 0x2146B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteArrayType"; using Fn = Fn_WriteArrayType_3; };
    ::System::Void WriteArrayType_3(::Il2CppArray<::UnityEngine::Vector4>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEARRAYTYPE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEARRAYTYPE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteArrayType_4 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_WriteArrayType_4 { static constexpr ::std::uintptr_t rva = 0x2146B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteArrayType"; using Fn = Fn_WriteArrayType_4; };
    ::System::Void WriteArrayType_4(::Il2CppArray<::UnityEngine::Matrix4x4>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEARRAYTYPE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEARRAYTYPE_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReleaseBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseBuffer { static constexpr ::std::uintptr_t rva = 0x2146B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseBuffer"; using Fn = Fn_m_ReleaseBuffer; };
    ::System::Void m_ReleaseBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_RELEASEBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_RELEASEBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnlargeBuffer = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_EnlargeBuffer { static constexpr ::std::uintptr_t rva = 0x2146B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnlargeBuffer"; using Fn = Fn_m_EnlargeBuffer; };
    ::System::Void m_EnlargeBuffer(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_ENLARGEBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_ENLARGEBUFFER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Write = ::System::Void (*)(void*, ::System::Byte*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Write { static constexpr ::std::uintptr_t rva = 0x2146B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Write"; using Fn = Fn_m_Write; };
    ::System::Void m_Write(::System::Byte* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetWriteDataPointer = ::System::Byte* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetWriteDataPointer { static constexpr ::std::uintptr_t rva = 0x2146B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetWriteDataPointer"; using Fn = Fn_m_GetWriteDataPointer; };
    ::System::Byte* m_GetWriteDataPointer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_GETWRITEDATAPOINTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_GETWRITEDATAPOINTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_WriteValueType = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_WriteValueType { static constexpr ::std::uintptr_t rva = 0x2146AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WriteValueType"; using Fn = Fn_m_WriteValueType; };
    ::System::Void m_WriteValueType(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_WRITEVALUETYPE_OFFSET_10);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SerializeValueNoAlign = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SerializeValueNoAlign { static constexpr ::std::uintptr_t rva = 0x2146B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SerializeValueNoAlign"; using Fn = Fn_m_SerializeValueNoAlign; };
    ::System::Void m_SerializeValueNoAlign(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_SERIALIZEVALUENOALIGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_SERIALIZEVALUENOALIGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SerializeValue = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SerializeValue { static constexpr ::std::uintptr_t rva = 0x2146AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SerializeValue"; using Fn = Fn_m_SerializeValue; };
    ::System::Void m_SerializeValue(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_SERIALIZEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_SERIALIZEVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SerializeValue_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SerializeValue_2 { static constexpr ::std::uintptr_t rva = 0x2146B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SerializeValue"; using Fn = Fn_m_SerializeValue_2; };
    ::System::Void m_SerializeValue_2(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_SERIALIZEVALUE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_SERIALIZEVALUE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SerializeValue_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SerializeValue_3 { static constexpr ::std::uintptr_t rva = 0x2146B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SerializeValue"; using Fn = Fn_m_SerializeValue_3; };
    ::System::Void m_SerializeValue_3(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_SERIALIZEVALUE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_SERIALIZEVALUE_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SerializeValue_4 = ::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SerializeValue_4 { static constexpr ::std::uintptr_t rva = 0x2146B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SerializeValue"; using Fn = Fn_m_SerializeValue_4; };
    ::System::Void m_SerializeValue_4(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_GROWABLEBUFFER_SERIALIZEVALUE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_GROWABLEBUFFER_SERIALIZEVALUE_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrowableBuffer) == 0x30, "GrowableBuffer size mismatch");
static_assert(offsetof(GrowableBuffer, m_Buffer) == 0x10, "GrowableBuffer.m_Buffer offset mismatch");
static_assert(offsetof(GrowableBuffer, m_GrowStepSize) == 0x18, "GrowableBuffer.m_GrowStepSize offset mismatch");
static_assert(offsetof(GrowableBuffer, m_Capacity) == 0x1C, "GrowableBuffer.m_Capacity offset mismatch");
static_assert(offsetof(GrowableBuffer, m_Size) == 0x20, "GrowableBuffer.m_Size offset mismatch");
static_assert(offsetof(GrowableBuffer, m_GrowMode) == 0x24, "GrowableBuffer.m_GrowMode offset mismatch");
static_assert(offsetof(GrowableBuffer, m_Dispose) == 0x28, "GrowableBuffer.m_Dispose offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
