#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LOCALDATASTOREHOLDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E240400)
#define SYSTEM_LOCALDATASTOREHOLDER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E240410)
#define SYSTEM_LOCALDATASTOREHOLDER_GET_STORE_OFFSET UNITYSDK_OFFSET(0x1E240490)

namespace System {
namespace offsets {
struct LocalDataStoreHolder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 163u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Store = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E240400u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E240410u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_get_Store = 0x1E240490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalDataStoreHolder_TypeDefinitionIndex = 163u;
#pragma pack(push, 1)
class LocalDataStoreHolder : public ::Il2CppObject {
public:
    ::System::LocalDataStore* m_Store; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::LocalDataStore*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E240400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::LocalDataStore* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTOREHOLDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::LocalDataStore*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTOREHOLDER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E240410u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTOREHOLDER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTOREHOLDER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_get_Store = ::System::LocalDataStore* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Store { static constexpr ::std::uintptr_t rva = 0x1E240490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Store"; using Fn = Fn_get_Store; };
    ::System::LocalDataStore* get_Store(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTOREHOLDER_GET_STORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::LocalDataStore* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTOREHOLDER_GET_STORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalDataStoreHolder) == 0x18, "LocalDataStoreHolder size mismatch");
static_assert(offsetof(LocalDataStoreHolder, m_Store) == 0x10, "LocalDataStoreHolder.m_Store offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
