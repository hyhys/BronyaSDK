#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAOAFOPEPDI_CTOR_OFFSET UNITYSDK_OFFSET(0x14B1CA60)
#define EAOAFOPEPDI_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x14B1C9B0)
#define EAOAFOPEPDI_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x14B1C9C0)
#define EAOAFOPEPDI_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x14B1C9D0)
#define EAOAFOPEPDI_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x14B1C9E0)
#define EAOAFOPEPDI_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x14B1C9F0)
#define EAOAFOPEPDI_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x14B1CA00)
#define EAOAFOPEPDI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B1CA10)

namespace offsets {
struct EAOAFOPEPDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88131u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsVisible_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B1CA60u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0x14B1C9B0u;
    static constexpr int kSlot_get_IsVisible = 4;
    static constexpr ::std::uintptr_t kRva_set_IsVisible = 0x14B1C9C0u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0x14B1C9D0u;
    static constexpr int kSlot_get_Position = 5;
    static constexpr ::std::uintptr_t kRva_set_Position = 0x14B1C9E0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0x14B1C9F0u;
    static constexpr int kSlot_get_IsFinished = 6;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0x14B1CA00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x14B1CA10u;
    static constexpr int kSlot_Dispose = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAOAFOPEPDI_TypeDefinitionIndex = 88131u;
#pragma pack(push, 1)
class EAOAFOPEPDI : public ::Il2CppObject {
public:
    ::Il2CppObject* m_IsVisible_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Position_k_u_BackingField; // 0x18
    ::Il2CppObject* m_IsFinished_k_u_BackingField; // 0x20
    ::System::Boolean GFAMGLFOMGI; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B1CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAOAFOPEPDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAOAFOPEPDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisible = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0x14B1C9B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::Il2CppObject* get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAOAFOPEPDI_GET_ISVISIBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAOAFOPEPDI_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsVisible() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IsVisible = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsVisible { static constexpr ::std::uintptr_t rva = 0x14B1C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVisible"; using Fn = Fn_set_IsVisible; };
    ::System::Void set_IsVisible(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAOAFOPEPDI_SET_ISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAOAFOPEPDI_SET_ISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Position = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0x14B1C9D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::Il2CppObject* get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAOAFOPEPDI_GET_POSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAOAFOPEPDI_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Position() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0x14B1C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAOAFOPEPDI_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAOAFOPEPDI_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0x14B1C9F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::Il2CppObject* get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAOAFOPEPDI_GET_ISFINISHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAOAFOPEPDI_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsFinished() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0x14B1CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAOAFOPEPDI_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAOAFOPEPDI_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x14B1CA10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAOAFOPEPDI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAOAFOPEPDI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAOAFOPEPDI) == 0x30, "EAOAFOPEPDI size mismatch");
static_assert(offsetof(EAOAFOPEPDI, m_IsVisible_k_u_BackingField) == 0x10, "EAOAFOPEPDI.m_IsVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(EAOAFOPEPDI, m_Position_k_u_BackingField) == 0x18, "EAOAFOPEPDI.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(EAOAFOPEPDI, m_IsFinished_k_u_BackingField) == 0x20, "EAOAFOPEPDI.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(EAOAFOPEPDI, GFAMGLFOMGI) == 0x28, "EAOAFOPEPDI.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
