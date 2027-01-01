#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_PATHLIST_PATHLISTCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x2121D1A0)
#define SYSTEM_NET_PATHLIST_PATHLISTCOMPARER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2121D1B0)
#define SYSTEM_NET_PATHLIST_PATHLISTCOMPARER_SYSTEM_COLLECTIONS_ICOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x2121CFE0)

namespace System::Net {
namespace offsets {
struct PathList__PathListComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2806u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_StaticInstance = 0x452D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2121D1A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2121D1B0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_IComparer_Compare = 0x2121CFE0u;
    static constexpr int kSlot_System_Collections_IComparer_Compare = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PathList__PathListComparer_TypeDefinitionIndex = 2806u;
#pragma pack(push, 1)
class PathList__PathListComparer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Net::PathList__PathListComparer** StaticGet_StaticInstance() noexcept {
        return reinterpret_cast<::System::Net::PathList__PathListComparer**>(::Il2CppClass::GetStaticFieldFromIndex(PathList__PathListComparer_TypeDefinitionIndex, 0x452D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2121D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_PATHLIST_PATHLISTCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_PATHLIST_PATHLISTCOMPARER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2121D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_PATHLIST_PATHLISTCOMPARER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_PATHLIST_PATHLISTCOMPARER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_System_Collections_IComparer_Compare = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Collections_IComparer_Compare { static constexpr ::std::uintptr_t rva = 0x2121CFE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.IComparer.Compare"; using Fn = Fn_System_Collections_IComparer_Compare; };
    ::System::Int32 System_Collections_IComparer_Compare(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_PATHLIST_PATHLISTCOMPARER_SYSTEM_COLLECTIONS_ICOMPARER_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_PATHLIST_PATHLISTCOMPARER_SYSTEM_COLLECTIONS_ICOMPARER_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Collections_IComparer_Compare(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PathList__PathListComparer) == 0x10, "PathList__PathListComparer size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
