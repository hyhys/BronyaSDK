#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ha/Hashtable.h"

#define SYSTEM_COMPONENTMODEL_WEAKHASHTABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x211AE7D0)
#define SYSTEM_COMPONENTMODEL_WEAKHASHTABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x211B0500)
#define SYSTEM_COMPONENTMODEL_WEAKHASHTABLE_CLEAR_OFFSET UNITYSDK_OFFSET(0x211B03A0)
#define SYSTEM_COMPONENTMODEL_WEAKHASHTABLE_REMOVE_OFFSET UNITYSDK_OFFSET(0x211B04F0)

namespace System::ComponentModel {
namespace offsets {
struct WeakHashtable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2653u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__comparer = 0x3F980u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211AE7D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211B0500u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x211B03A0u;
    static constexpr int kSlot_Clear = 24;
    static constexpr ::std::uintptr_t kRva_Remove = 0x211B04F0u;
    static constexpr int kSlot_Remove = 39;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WeakHashtable_TypeDefinitionIndex = 2653u;
#pragma pack(push, 1)
class WeakHashtable : public ::System::Collections::Hashtable {
public:
    using WeakKeyComparer = ::System::ComponentModel::WeakHashtable__WeakKeyComparer;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Collections::IEqualityComparer** StaticGet__comparer() noexcept {
        return reinterpret_cast<::System::Collections::IEqualityComparer**>(::Il2CppClass::GetStaticFieldFromIndex(WeakHashtable_TypeDefinitionIndex, 0x3F980u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211AE7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_WEAKHASHTABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_WEAKHASHTABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211B0500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_WEAKHASHTABLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_WEAKHASHTABLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x211B03A0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_WEAKHASHTABLE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_WEAKHASHTABLE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x211B04F0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_WEAKHASHTABLE_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_WEAKHASHTABLE_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Remove(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WeakHashtable) == 0x50, "WeakHashtable size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
