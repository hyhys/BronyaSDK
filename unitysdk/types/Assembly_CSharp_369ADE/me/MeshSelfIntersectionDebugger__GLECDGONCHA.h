#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TAUTILS_MESHSELFINTERSECTIONDEBUGGER_GLECDGONCHA_EQUALS_OFFSET UNITYSDK_OFFSET(0x105000)
#define RPG_CLIENT_TAUTILS_MESHSELFINTERSECTIONDEBUGGER_GLECDGONCHA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x105060)
#define RPG_CLIENT_TAUTILS_MESHSELFINTERSECTIONDEBUGGER_GLECDGONCHA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x105070)

namespace RPG::Client::TAUtils {
namespace offsets {
struct MeshSelfIntersectionDebugger__GLECDGONCHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76991u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IODCJHMDGFH = 0x0u;
    static constexpr ::std::size_t kField_ACICDNHCLIB = 0x4u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x105000u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x105060u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x105070u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshSelfIntersectionDebugger__GLECDGONCHA_TypeDefinitionIndex = 76991u;
#pragma pack(push, 1)
struct MeshSelfIntersectionDebugger__GLECDGONCHA {
    ::System::Int32 IODCJHMDGFH; // 0x0
    ::System::Int32 ACICDNHCLIB; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::TAUtils::MeshSelfIntersectionDebugger__GLECDGONCHA, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x105000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::TAUtils::MeshSelfIntersectionDebugger__GLECDGONCHA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_MESHSELFINTERSECTIONDEBUGGER_GLECDGONCHA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TAUtils::MeshSelfIntersectionDebugger__GLECDGONCHA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_MESHSELFINTERSECTIONDEBUGGER_GLECDGONCHA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::TAUtils::MeshSelfIntersectionDebugger__GLECDGONCHA a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x105060u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_MESHSELFINTERSECTIONDEBUGGER_GLECDGONCHA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_MESHSELFINTERSECTIONDEBUGGER_GLECDGONCHA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x105070u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_MESHSELFINTERSECTIONDEBUGGER_GLECDGONCHA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_MESHSELFINTERSECTIONDEBUGGER_GLECDGONCHA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshSelfIntersectionDebugger__GLECDGONCHA) == 0x8, "MeshSelfIntersectionDebugger__GLECDGONCHA size mismatch");
static_assert(offsetof(MeshSelfIntersectionDebugger__GLECDGONCHA, IODCJHMDGFH) == 0x0, "MeshSelfIntersectionDebugger__GLECDGONCHA.IODCJHMDGFH offset mismatch");
static_assert(offsetof(MeshSelfIntersectionDebugger__GLECDGONCHA, ACICDNHCLIB) == 0x4, "MeshSelfIntersectionDebugger__GLECDGONCHA.ACICDNHCLIB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TAUtils
