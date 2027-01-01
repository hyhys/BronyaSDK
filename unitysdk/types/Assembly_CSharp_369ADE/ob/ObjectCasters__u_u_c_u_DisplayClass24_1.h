#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_1_CTOR_OFFSET UNITYSDK_OFFSET(0x16687F90)
#define XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_1_GENCASTER_B_7_OFFSET UNITYSDK_OFFSET(0x16689CD0)

namespace XLua {
namespace offsets {
struct ObjectCasters__u_u_c_u_DisplayClass24_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52369u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_elementCaster = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::size_t kField_elementType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16687F90u;
    static constexpr ::std::uintptr_t kRva__genCaster_b_u_7 = 0x16689CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectCasters__u_u_c_u_DisplayClass24_1_TypeDefinitionIndex = 52369u;
#pragma pack(push, 1)
class ObjectCasters__u_u_c_u_DisplayClass24_1 : public ::Il2CppObject {
public:
    ::XLua::ObjectCast* elementCaster; // 0x10
    ::XLua::ObjectCasters__u_u_c_u_DisplayClass24_0* CS_u_8_u_locals1; // 0x18
    ::System::Type* elementType; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16687F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__genCaster_b_u_7 = ::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__genCaster_b_u_7 { static constexpr ::std::uintptr_t rva = 0x16689CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genCaster>b__7"; using Fn = Fn__genCaster_b_u_7; };
    ::Il2CppObject* _genCaster_b_u_7(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_1_GENCASTER_B_7_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS24_1_GENCASTER_B_7_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectCasters__u_u_c_u_DisplayClass24_1) == 0x28, "ObjectCasters__u_u_c_u_DisplayClass24_1 size mismatch");
static_assert(offsetof(ObjectCasters__u_u_c_u_DisplayClass24_1, elementCaster) == 0x10, "ObjectCasters__u_u_c_u_DisplayClass24_1.elementCaster offset mismatch");
static_assert(offsetof(ObjectCasters__u_u_c_u_DisplayClass24_1, CS_u_8_u_locals1) == 0x18, "ObjectCasters__u_u_c_u_DisplayClass24_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(ObjectCasters__u_u_c_u_DisplayClass24_1, elementType) == 0x20, "ObjectCasters__u_u_c_u_DisplayClass24_1.elementType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
