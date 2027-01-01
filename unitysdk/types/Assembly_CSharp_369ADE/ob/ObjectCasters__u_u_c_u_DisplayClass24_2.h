#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_2_CTOR_OFFSET UNITYSDK_OFFSET(0x16688210)
#define XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_2_GENCASTER_B_8_OFFSET UNITYSDK_OFFSET(0x1668A7F0)

namespace XLua {
namespace offsets {
struct ObjectCasters__u_u_c_u_DisplayClass24_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52370u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals2 = 0x10u;
    static constexpr ::std::size_t kField_valueType = 0x18u;
    static constexpr ::std::size_t kField_keyType = 0x20u;
    static constexpr ::std::size_t kField_keyCaster = 0x28u;
    static constexpr ::std::size_t kField_valueCaster = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16688210u;
    static constexpr ::std::uintptr_t kRva__genCaster_b_u_8 = 0x1668A7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectCasters__u_u_c_u_DisplayClass24_2_TypeDefinitionIndex = 52370u;
#pragma pack(push, 1)
class ObjectCasters__u_u_c_u_DisplayClass24_2 : public ::Il2CppObject {
public:
    ::XLua::ObjectCasters__u_u_c_u_DisplayClass24_0* CS_u_8_u_locals2; // 0x10
    ::System::Type* valueType; // 0x18
    ::System::Type* keyType; // 0x20
    ::XLua::ObjectCast* keyCaster; // 0x28
    ::XLua::ObjectCast* valueCaster; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16688210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__genCaster_b_u_8 = ::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__genCaster_b_u_8 { static constexpr ::std::uintptr_t rva = 0x1668A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genCaster>b__8"; using Fn = Fn__genCaster_b_u_8; };
    ::Il2CppObject* _genCaster_b_u_8(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_2_GENCASTER_B_8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_2_GENCASTER_B_8_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectCasters__u_u_c_u_DisplayClass24_2) == 0x38, "ObjectCasters__u_u_c_u_DisplayClass24_2 size mismatch");
static_assert(offsetof(ObjectCasters__u_u_c_u_DisplayClass24_2, CS_u_8_u_locals2) == 0x10, "ObjectCasters__u_u_c_u_DisplayClass24_2.CS_u_8_u_locals2 offset mismatch");
static_assert(offsetof(ObjectCasters__u_u_c_u_DisplayClass24_2, valueType) == 0x18, "ObjectCasters__u_u_c_u_DisplayClass24_2.valueType offset mismatch");
static_assert(offsetof(ObjectCasters__u_u_c_u_DisplayClass24_2, keyType) == 0x20, "ObjectCasters__u_u_c_u_DisplayClass24_2.keyType offset mismatch");
static_assert(offsetof(ObjectCasters__u_u_c_u_DisplayClass24_2, keyCaster) == 0x28, "ObjectCasters__u_u_c_u_DisplayClass24_2.keyCaster offset mismatch");
static_assert(offsetof(ObjectCasters__u_u_c_u_DisplayClass24_2, valueCaster) == 0x30, "ObjectCasters__u_u_c_u_DisplayClass24_2.valueCaster offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
