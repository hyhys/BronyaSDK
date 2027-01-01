#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lu/LuaMemoryLeakChecker__RefInfo.h"

#define XLUA_LUAMEMORYLEAKCHECKER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1667F6E0)
#define XLUA_LUAMEMORYLEAKCHECKER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1667F720)
#define XLUA_LUAMEMORYLEAKCHECKER_U_U_C_MEMORYLEAKREPORT_B_11_2_OFFSET UNITYSDK_OFFSET(0x1667F730)
#define XLUA_LUAMEMORYLEAKCHECKER_U_U_C_MEMORYLEAKREPORT_B_11_3_OFFSET UNITYSDK_OFFSET(0x1667F740)
#define XLUA_LUAMEMORYLEAKCHECKER_U_U_C_MEMORYLEAKREPORT_B_11_4_OFFSET UNITYSDK_OFFSET(0x1667F750)
#define XLUA_LUAMEMORYLEAKCHECKER_U_U_C_MEMORYLEAKREPORT_B_11_0_OFFSET UNITYSDK_OFFSET(0x1667F760)
#define XLUA_LUAMEMORYLEAKCHECKER_U_U_C_MEMORYLEAKREPORT_B_11_1_OFFSET UNITYSDK_OFFSET(0x1667F770)

namespace XLua {
namespace offsets {
struct LuaMemoryLeakChecker__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52189u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_2 = 0x38020u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_3 = 0x38028u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_4 = 0x38030u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x38038u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x38040u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_1 = 0x38048u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1667F6E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1667F720u;
    static constexpr ::std::uintptr_t kRva_m_MemoryLeakReport_b_u_11_2 = 0x1667F730u;
    static constexpr ::std::uintptr_t kRva_m_MemoryLeakReport_b_u_11_3 = 0x1667F740u;
    static constexpr ::std::uintptr_t kRva_m_MemoryLeakReport_b_u_11_4 = 0x1667F750u;
    static constexpr ::std::uintptr_t kRva_m_MemoryLeakReport_b_u_11_0 = 0x1667F760u;
    static constexpr ::std::uintptr_t kRva_m_MemoryLeakReport_b_u_11_1 = 0x1667F770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaMemoryLeakChecker__u_u_c_TypeDefinitionIndex = 52189u;
#pragma pack(push, 1)
class LuaMemoryLeakChecker__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LuaMemoryLeakChecker__u_u_c_TypeDefinitionIndex, 0x38020u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LuaMemoryLeakChecker__u_u_c_TypeDefinitionIndex, 0x38028u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LuaMemoryLeakChecker__u_u_c_TypeDefinitionIndex, 0x38030u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LuaMemoryLeakChecker__u_u_c_TypeDefinitionIndex, 0x38038u));
    }
    [[nodiscard]] static ::XLua::LuaMemoryLeakChecker__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::XLua::LuaMemoryLeakChecker__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LuaMemoryLeakChecker__u_u_c_TypeDefinitionIndex, 0x38040u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LuaMemoryLeakChecker__u_u_c_TypeDefinitionIndex, 0x38048u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1667F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1667F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MemoryLeakReport_b_u_11_2 = ::System::Boolean (*)(void*, ::XLua::LuaMemoryLeakChecker__RefInfo, const ::MethodInfo*);
    struct Hook_m_MemoryLeakReport_b_u_11_2 { static constexpr ::std::uintptr_t rva = 0x1667F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MemoryLeakReport>b__11_2"; using Fn = Fn_m_MemoryLeakReport_b_u_11_2; };
    ::System::Boolean m_MemoryLeakReport_b_u_11_2(::XLua::LuaMemoryLeakChecker__RefInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_U_U_C_MEMORYLEAKREPORT_B_11_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::XLua::LuaMemoryLeakChecker__RefInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_U_U_C_MEMORYLEAKREPORT_B_11_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MemoryLeakReport_b_u_11_3 = ::System::String* (*)(void*, ::XLua::LuaMemoryLeakChecker__RefInfo, const ::MethodInfo*);
    struct Hook_m_MemoryLeakReport_b_u_11_3 { static constexpr ::std::uintptr_t rva = 0x1667F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MemoryLeakReport>b__11_3"; using Fn = Fn_m_MemoryLeakReport_b_u_11_3; };
    ::System::String* m_MemoryLeakReport_b_u_11_3(::XLua::LuaMemoryLeakChecker__RefInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_U_U_C_MEMORYLEAKREPORT_B_11_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::XLua::LuaMemoryLeakChecker__RefInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_U_U_C_MEMORYLEAKREPORT_B_11_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MemoryLeakReport_b_u_11_4 = ::System::Boolean (*)(void*, ::XLua::LuaMemoryLeakChecker__RefInfo, const ::MethodInfo*);
    struct Hook_m_MemoryLeakReport_b_u_11_4 { static constexpr ::std::uintptr_t rva = 0x1667F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MemoryLeakReport>b__11_4"; using Fn = Fn_m_MemoryLeakReport_b_u_11_4; };
    ::System::Boolean m_MemoryLeakReport_b_u_11_4(::XLua::LuaMemoryLeakChecker__RefInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_U_U_C_MEMORYLEAKREPORT_B_11_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::XLua::LuaMemoryLeakChecker__RefInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_U_U_C_MEMORYLEAKREPORT_B_11_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MemoryLeakReport_b_u_11_0 = ::System::Boolean (*)(void*, ::XLua::LuaMemoryLeakChecker__RefInfo, const ::MethodInfo*);
    struct Hook_m_MemoryLeakReport_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0x1667F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MemoryLeakReport>b__11_0"; using Fn = Fn_m_MemoryLeakReport_b_u_11_0; };
    ::System::Boolean m_MemoryLeakReport_b_u_11_0(::XLua::LuaMemoryLeakChecker__RefInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_U_U_C_MEMORYLEAKREPORT_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::XLua::LuaMemoryLeakChecker__RefInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_U_U_C_MEMORYLEAKREPORT_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MemoryLeakReport_b_u_11_1 = ::System::String* (*)(void*, ::XLua::LuaMemoryLeakChecker__RefInfo, const ::MethodInfo*);
    struct Hook_m_MemoryLeakReport_b_u_11_1 { static constexpr ::std::uintptr_t rva = 0x1667F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MemoryLeakReport>b__11_1"; using Fn = Fn_m_MemoryLeakReport_b_u_11_1; };
    ::System::String* m_MemoryLeakReport_b_u_11_1(::XLua::LuaMemoryLeakChecker__RefInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_U_U_C_MEMORYLEAKREPORT_B_11_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::XLua::LuaMemoryLeakChecker__RefInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_U_U_C_MEMORYLEAKREPORT_B_11_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaMemoryLeakChecker__u_u_c) == 0x10, "LuaMemoryLeakChecker__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
