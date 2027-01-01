#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bm/BMNJKMDDACL.h"

#define EBGMOALCIEA_CTOR_OFFSET UNITYSDK_OFFSET(0x14B28BA0)
#define EBGMOALCIEA_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0x14B28A80)
#define EBGMOALCIEA_ONENUMBLOCKITEMS_OFFSET UNITYSDK_OFFSET(0x14B28AF0)
#define EBGMOALCIEA_N_0_OFFSET UNITYSDK_OFFSET(0x14B28BD0)

namespace offsets {
struct EBGMOALCIEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61906u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B28BA0u;
    static constexpr ::std::uintptr_t kRva_GetTypeName = 0x14B28A80u;
    static constexpr int kSlot_GetTypeName = 24;
    static constexpr ::std::uintptr_t kRva_OnEnumBlockItems = 0x14B28AF0u;
    static constexpr int kSlot_OnEnumBlockItems = 38;
    static constexpr ::std::uintptr_t kRva_u_u_n_u_0 = 0x14B28BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBGMOALCIEA_TypeDefinitionIndex = 61906u;
#pragma pack(push, 1)
class EBGMOALCIEA : public ::BMNJKMDDACL {
public:
    using m_OnEnumBlockItems_d_u_1 = ::EBGMOALCIEA__m_OnEnumBlockItems_d_u_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B28BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBGMOALCIEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBGMOALCIEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeName { static constexpr ::std::uintptr_t rva = 0x14B28A80u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetTypeName"; using Fn = Fn_GetTypeName; };
    ::System::String* GetTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBGMOALCIEA_GETTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBGMOALCIEA_GETTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OnEnumBlockItems = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnumBlockItems { static constexpr ::std::uintptr_t rva = 0x14B28AF0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "OnEnumBlockItems"; using Fn = Fn_OnEnumBlockItems; };
    ::Il2CppObject* OnEnumBlockItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBGMOALCIEA_ONENUMBLOCKITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBGMOALCIEA_ONENUMBLOCKITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OnEnumBlockItems() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_u_u_n_u_0 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_n_u_0 { static constexpr ::std::uintptr_t rva = 0x14B28BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>n__0"; using Fn = Fn_u_u_n_u_0; };
    ::Il2CppObject* u_u_n_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBGMOALCIEA_N_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBGMOALCIEA_N_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBGMOALCIEA) == 0x80, "EBGMOALCIEA size mismatch");
UNITYSDK_DIAG_POP
