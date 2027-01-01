#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBFNGDMCCNG_CTOR_OFFSET UNITYSDK_OFFSET(0x173C53C0)
#define GBFNGDMCCNG_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0x173814A0)
#define GBFNGDMCCNG_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0x173814B0)
#define GBFNGDMCCNG_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x173C5350)
#define GBFNGDMCCNG_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x173C5360)
#define GBFNGDMCCNG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173C5370)

namespace offsets {
struct GBFNGDMCCNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87979u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsActive_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x18u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173C53C0u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0x173814A0u;
    static constexpr int kSlot_get_LevelID = 4;
    static constexpr ::std::uintptr_t kRva_set_LevelID = 0x173814B0u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0x173C5350u;
    static constexpr int kSlot_get_IsActive = 5;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0x173C5360u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173C5370u;
    static constexpr int kSlot_Dispose = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBFNGDMCCNG_TypeDefinitionIndex = 87979u;
#pragma pack(push, 1)
class GBFNGDMCCNG : public ::Il2CppObject {
public:
    ::Il2CppObject* m_IsActive_k_u_BackingField; // 0x10
    ::System::Boolean GFAMGLFOMGI; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173C53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBFNGDMCCNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBFNGDMCCNG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0x173814A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBFNGDMCCNG_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBFNGDMCCNG_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LevelID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_LevelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelID { static constexpr ::std::uintptr_t rva = 0x173814B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelID"; using Fn = Fn_set_LevelID; };
    ::System::Void set_LevelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBFNGDMCCNG_SET_LEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBFNGDMCCNG_SET_LEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActive = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0x173C5350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::Il2CppObject* get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBFNGDMCCNG_GET_ISACTIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBFNGDMCCNG_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsActive() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0x173C5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBFNGDMCCNG_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBFNGDMCCNG_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173C5370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBFNGDMCCNG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBFNGDMCCNG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBFNGDMCCNG) == 0x20, "GBFNGDMCCNG size mismatch");
static_assert(offsetof(GBFNGDMCCNG, m_IsActive_k_u_BackingField) == 0x10, "GBFNGDMCCNG.m_IsActive_k_u_BackingField offset mismatch");
static_assert(offsetof(GBFNGDMCCNG, GFAMGLFOMGI) == 0x18, "GBFNGDMCCNG.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(GBFNGDMCCNG, m_LevelID_k_u_BackingField) == 0x1C, "GBFNGDMCCNG.m_LevelID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
