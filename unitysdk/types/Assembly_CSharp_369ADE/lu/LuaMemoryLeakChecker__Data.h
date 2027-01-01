#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_LUAMEMORYLEAKCHECKER_DATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1667DF90)
#define XLUA_LUAMEMORYLEAKCHECKER_DATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1667FCF0)
#define XLUA_LUAMEMORYLEAKCHECKER_DATA_GET_POTENTIALLEAKCOUNT_OFFSET UNITYSDK_OFFSET(0x16680090)

namespace XLua {
namespace offsets {
struct LuaMemoryLeakChecker__Data_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52187u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TableSizes = 0x10u;
    static constexpr ::std::size_t kField_Memroy = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1667DF90u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1667FCF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_get_PotentialLeakCount = 0x16680090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaMemoryLeakChecker__Data_TypeDefinitionIndex = 52187u;
#pragma pack(push, 1)
class LuaMemoryLeakChecker__Data : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::IntPtr, ::System::Int32>* TableSizes; // 0x10
    ::System::Int32 Memroy; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1667DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_DATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_DATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1667FCF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_DATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_DATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_get_PotentialLeakCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PotentialLeakCount { static constexpr ::std::uintptr_t rva = 0x16680090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PotentialLeakCount"; using Fn = Fn_get_PotentialLeakCount; };
    ::System::Int32 get_PotentialLeakCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAMEMORYLEAKCHECKER_DATA_GET_POTENTIALLEAKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAMEMORYLEAKCHECKER_DATA_GET_POTENTIALLEAKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaMemoryLeakChecker__Data) == 0x20, "LuaMemoryLeakChecker__Data size mismatch");
static_assert(offsetof(LuaMemoryLeakChecker__Data, TableSizes) == 0x10, "LuaMemoryLeakChecker__Data.TableSizes offset mismatch");
static_assert(offsetof(LuaMemoryLeakChecker__Data, Memroy) == 0x18, "LuaMemoryLeakChecker__Data.Memroy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
