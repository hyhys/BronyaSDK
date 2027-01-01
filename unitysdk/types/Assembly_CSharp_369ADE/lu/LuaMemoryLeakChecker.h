#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_LUAMEMORYLEAKCHECKER_GETSIZEREPORT_OFFSET UNITYSDK_OFFSET(0x1667DD00)
#define XLUA_LUAMEMORYLEAKCHECKER_MAKEKEY_OFFSET UNITYSDK_OFFSET(0x1667E080)
#define XLUA_LUAMEMORYLEAKCHECKER_GETRELATIONSHIP_OFFSET UNITYSDK_OFFSET(0x1667E260)
#define XLUA_LUAMEMORYLEAKCHECKER_STARTMEMORYLEAKCHECK_OFFSET UNITYSDK_OFFSET(0x1667E510)
#define XLUA_LUAMEMORYLEAKCHECKER_FINDGROWING_OFFSET UNITYSDK_OFFSET(0x1667E5F0)
#define XLUA_LUAMEMORYLEAKCHECKER_MEMORYLEAKCHECK_OFFSET UNITYSDK_OFFSET(0x1667E8A0)
#define XLUA_LUAMEMORYLEAKCHECKER_MEMORYLEAKREPORT_OFFSET UNITYSDK_OFFSET(0x1667E990)

namespace XLua {
namespace offsets {
struct LuaMemoryLeakChecker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52186u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_getSizeReport = 0x1667DD00u;
    static constexpr ::std::uintptr_t kRva_makeKey = 0x1667E080u;
    static constexpr ::std::uintptr_t kRva_getRelationship = 0x1667E260u;
    static constexpr ::std::uintptr_t kRva_StartMemoryLeakCheck = 0x1667E510u;
    static constexpr ::std::uintptr_t kRva_findGrowing = 0x1667E5F0u;
    static constexpr ::std::uintptr_t kRva_MemoryLeakCheck = 0x1667E8A0u;
    static constexpr ::std::uintptr_t kRva_MemoryLeakReport = 0x1667E990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaMemoryLeakChecker_TypeDefinitionIndex = 52186u;
#pragma pack(push, 1)
class LuaMemoryLeakChecker : public ::Il2CppObject {
public:
    using Data = ::XLua::LuaMemoryLeakChecker__Data;
    using RefInfo = ::XLua::LuaMemoryLeakChecker__RefInfo;
    using u_u_c = ::XLua::LuaMemoryLeakChecker__u_u_c;
    using u_u_c_u_DisplayClass11_0 = ::XLua::LuaMemoryLeakChecker__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass11_1 = ::XLua::LuaMemoryLeakChecker__u_u_c_u_DisplayClass11_1;
    using u_u_c_u_DisplayClass4_0 = ::XLua::LuaMemoryLeakChecker__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass7_0 = ::XLua::LuaMemoryLeakChecker__u_u_c_u_DisplayClass7_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_getSizeReport = ::XLua::LuaMemoryLeakChecker__Data* (*)(::XLua::LuaEnv*, const ::MethodInfo*);
    struct Hook_getSizeReport { static constexpr ::std::uintptr_t rva = 0x1667DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getSizeReport"; using Fn = Fn_getSizeReport; };
    static ::XLua::LuaMemoryLeakChecker__Data* getSizeReport(::XLua::LuaEnv* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_GETSIZEREPORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaMemoryLeakChecker__Data* (*)(::XLua::LuaEnv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_GETSIZEREPORT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_makeKey = ::System::String* (*)(::XLua::LuaDLL::RelationshipType, ::System::String*, ::System::Double, ::System::String*, const ::MethodInfo*);
    struct Hook_makeKey { static constexpr ::std::uintptr_t rva = 0x1667E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "makeKey"; using Fn = Fn_makeKey; };
    static ::System::String* makeKey(::XLua::LuaDLL::RelationshipType a1, ::System::String* a2, ::System::Double a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_MAKEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::XLua::LuaDLL::RelationshipType, ::System::String*, ::System::Double, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_MAKEKEY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_getRelationship = ::Il2CppDictionary<::System::IntPtr, ::Il2CppList<::XLua::LuaMemoryLeakChecker__RefInfo>*>* (*)(::XLua::LuaEnv*, const ::MethodInfo*);
    struct Hook_getRelationship { static constexpr ::std::uintptr_t rva = 0x1667E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getRelationship"; using Fn = Fn_getRelationship; };
    static ::Il2CppDictionary<::System::IntPtr, ::Il2CppList<::XLua::LuaMemoryLeakChecker__RefInfo>*>* getRelationship(::XLua::LuaEnv* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_GETRELATIONSHIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::IntPtr, ::Il2CppList<::XLua::LuaMemoryLeakChecker__RefInfo>*>* (*)(::XLua::LuaEnv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_GETRELATIONSHIP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StartMemoryLeakCheck = ::XLua::LuaMemoryLeakChecker__Data* (*)(::XLua::LuaEnv*, const ::MethodInfo*);
    struct Hook_StartMemoryLeakCheck { static constexpr ::std::uintptr_t rva = 0x1667E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMemoryLeakCheck"; using Fn = Fn_StartMemoryLeakCheck; };
    static ::XLua::LuaMemoryLeakChecker__Data* StartMemoryLeakCheck(::XLua::LuaEnv* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_STARTMEMORYLEAKCHECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaMemoryLeakChecker__Data* (*)(::XLua::LuaEnv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_STARTMEMORYLEAKCHECK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_findGrowing = ::XLua::LuaMemoryLeakChecker__Data* (*)(::XLua::LuaMemoryLeakChecker__Data*, ::XLua::LuaMemoryLeakChecker__Data*, const ::MethodInfo*);
    struct Hook_findGrowing { static constexpr ::std::uintptr_t rva = 0x1667E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "findGrowing"; using Fn = Fn_findGrowing; };
    static ::XLua::LuaMemoryLeakChecker__Data* findGrowing(::XLua::LuaMemoryLeakChecker__Data* a1, ::XLua::LuaMemoryLeakChecker__Data* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_FINDGROWING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaMemoryLeakChecker__Data* (*)(::XLua::LuaMemoryLeakChecker__Data*, ::XLua::LuaMemoryLeakChecker__Data*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_FINDGROWING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MemoryLeakCheck = ::XLua::LuaMemoryLeakChecker__Data* (*)(::XLua::LuaEnv*, ::XLua::LuaMemoryLeakChecker__Data*, const ::MethodInfo*);
    struct Hook_MemoryLeakCheck { static constexpr ::std::uintptr_t rva = 0x1667E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemoryLeakCheck"; using Fn = Fn_MemoryLeakCheck; };
    static ::XLua::LuaMemoryLeakChecker__Data* MemoryLeakCheck(::XLua::LuaEnv* a1, ::XLua::LuaMemoryLeakChecker__Data* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_MEMORYLEAKCHECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaMemoryLeakChecker__Data* (*)(::XLua::LuaEnv*, ::XLua::LuaMemoryLeakChecker__Data*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_MEMORYLEAKCHECK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MemoryLeakReport = ::System::String* (*)(::XLua::LuaEnv*, ::XLua::LuaMemoryLeakChecker__Data*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MemoryLeakReport { static constexpr ::std::uintptr_t rva = 0x1667E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemoryLeakReport"; using Fn = Fn_MemoryLeakReport; };
    static ::System::String* MemoryLeakReport(::XLua::LuaEnv* a1, ::XLua::LuaMemoryLeakChecker__Data* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_MEMORYLEAKREPORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::XLua::LuaEnv*, ::XLua::LuaMemoryLeakChecker__Data*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_MEMORYLEAKREPORT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaMemoryLeakChecker) == 0x10, "LuaMemoryLeakChecker size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
