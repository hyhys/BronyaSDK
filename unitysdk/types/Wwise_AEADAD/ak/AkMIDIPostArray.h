#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKMIDIPOSTARRAY_CTOR_OFFSET UNITYSDK_OFFSET(0x2174AFD0)
#define AKMIDIPOSTARRAY_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x2174B070)
#define AKMIDIPOSTARRAY_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x2174B250)
#define AKMIDIPOSTARRAY_FINALIZE_OFFSET UNITYSDK_OFFSET(0x2174B430)
#define AKMIDIPOSTARRAY_POSTONEVENT_OFFSET UNITYSDK_OFFSET(0x2174B4B0)
#define AKMIDIPOSTARRAY_POSTONEVENT_OFFSET_2 UNITYSDK_OFFSET(0x2174B6B0)
#define AKMIDIPOSTARRAY_GETBUFFER_OFFSET UNITYSDK_OFFSET(0x2174B920)
#define AKMIDIPOSTARRAY_COUNT_OFFSET UNITYSDK_OFFSET(0x2174B960)
#define AKMIDIPOSTARRAY_GETOBJECTPTR_OFFSET UNITYSDK_OFFSET(0x2174B1F0)

namespace offsets {
struct AkMIDIPostArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46770u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Buffer = 0x10u;
    static constexpr ::std::size_t kField_m_Count = 0x18u;
    static constexpr ::std::size_t kField_SIZE_OF = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2174AFD0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x2174B070u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x2174B250u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x2174B430u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_PostOnEvent = 0x2174B4B0u;
    static constexpr ::std::uintptr_t kRva_PostOnEvent_2 = 0x2174B6B0u;
    static constexpr ::std::uintptr_t kRva_GetBuffer = 0x2174B920u;
    static constexpr ::std::uintptr_t kRva_Count = 0x2174B960u;
    static constexpr ::std::uintptr_t kRva_GetObjectPtr = 0x2174B1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkMIDIPostArray_TypeDefinitionIndex = 46770u;
#pragma pack(push, 1)
class AkMIDIPostArray : public ::Il2CppObject {
public:
    ::System::IntPtr m_Buffer; // 0x10
    ::System::Int32 m_Count; // 0x18
    ::System::Int32 SIZE_OF; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2174AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIPOSTARRAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIPOSTARRAY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item = ::AkMIDIPost* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x2174B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::AkMIDIPost* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIPOSTARRAY_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkMIDIPost* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIPOSTARRAY_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::AkMIDIPost*, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x2174B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::AkMIDIPost* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIPOSTARRAY_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::AkMIDIPost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIPOSTARRAY_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x2174B430u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIPOSTARRAY_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIPOSTARRAY_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_PostOnEvent = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_PostOnEvent { static constexpr ::std::uintptr_t rva = 0x2174B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostOnEvent"; using Fn = Fn_PostOnEvent; };
    ::System::Void PostOnEvent(::System::UInt32 a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIPOSTARRAY_POSTONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIPOSTARRAY_POSTONEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PostOnEvent_2 = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PostOnEvent_2 { static constexpr ::std::uintptr_t rva = 0x2174B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostOnEvent"; using Fn = Fn_PostOnEvent_2; };
    ::System::Void PostOnEvent_2(::System::UInt32 a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIPOSTARRAY_POSTONEVENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIPOSTARRAY_POSTONEVENT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetBuffer = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_GetBuffer { static constexpr ::std::uintptr_t rva = 0x2174B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuffer"; using Fn = Fn_GetBuffer; };
    ::System::IntPtr GetBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIPOSTARRAY_GETBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIPOSTARRAY_GETBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Count { static constexpr ::std::uintptr_t rva = 0x2174B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Count"; using Fn = Fn_Count; };
    ::System::Int32 Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIPOSTARRAY_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIPOSTARRAY_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetObjectPtr = ::System::IntPtr (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetObjectPtr { static constexpr ::std::uintptr_t rva = 0x2174B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObjectPtr"; using Fn = Fn_GetObjectPtr; };
    ::System::IntPtr GetObjectPtr(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMIDIPOSTARRAY_GETOBJECTPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMIDIPOSTARRAY_GETOBJECTPTR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkMIDIPostArray) == 0x20, "AkMIDIPostArray size mismatch");
static_assert(offsetof(AkMIDIPostArray, m_Buffer) == 0x10, "AkMIDIPostArray.m_Buffer offset mismatch");
static_assert(offsetof(AkMIDIPostArray, m_Count) == 0x18, "AkMIDIPostArray.m_Count offset mismatch");
static_assert(offsetof(AkMIDIPostArray, SIZE_OF) == 0x1C, "AkMIDIPostArray.SIZE_OF offset mismatch");
UNITYSDK_DIAG_POP
