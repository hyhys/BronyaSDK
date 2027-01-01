#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16688290)
#define XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS25_0_GENNULLABLECASTER_B_0_OFFSET UNITYSDK_OFFSET(0x1668B050)

namespace XLua {
namespace offsets {
struct ObjectCasters__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52371u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_oc = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16688290u;
    static constexpr ::std::uintptr_t kRva__genNullableCaster_b_u_0 = 0x1668B050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectCasters__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 52371u;
#pragma pack(push, 1)
class ObjectCasters__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::XLua::ObjectCast* oc; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16688290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__genNullableCaster_b_u_0 = ::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__genNullableCaster_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1668B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<genNullableCaster>b__0"; using Fn = Fn__genNullableCaster_b_u_0; };
    ::Il2CppObject* _genNullableCaster_b_u_0(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS25_0_GENNULLABLECASTER_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_U_U_C_U_DISPLAYCLASS25_0_GENNULLABLECASTER_B_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectCasters__u_u_c_u_DisplayClass25_0) == 0x18, "ObjectCasters__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(ObjectCasters__u_u_c_u_DisplayClass25_0, oc) == 0x10, "ObjectCasters__u_u_c_u_DisplayClass25_0.oc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
