#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KELONCAICPO_IMDHAGHOPAC_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F5940)
#define KELONCAICPO_IMDHAGHOPAC_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xC2F5C40)
#define KELONCAICPO_IMDHAGHOPAC_GET_TEXTPATH_OFFSET UNITYSDK_OFFSET(0xC2F5CB0)

namespace offsets {
struct KELONCAICPO__IMDHAGHOPAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74896u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2F5940u;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xC2F5C40u;
    static constexpr int kSlot_get_PrefabPath = 4;
    static constexpr ::std::uintptr_t kRva_get_TextPath = 0xC2F5CB0u;
    static constexpr int kSlot_get_TextPath = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KELONCAICPO__IMDHAGHOPAC_TypeDefinitionIndex = 74896u;
#pragma pack(push, 1)
class KELONCAICPO__IMDHAGHOPAC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2F5940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELONCAICPO_IMDHAGHOPAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELONCAICPO_IMDHAGHOPAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xC2F5C40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELONCAICPO_IMDHAGHOPAC_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELONCAICPO_IMDHAGHOPAC_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_TextPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextPath { static constexpr ::std::uintptr_t rva = 0xC2F5CB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_TextPath"; using Fn = Fn_get_TextPath; };
    ::System::String* get_TextPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELONCAICPO_IMDHAGHOPAC_GET_TEXTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELONCAICPO_IMDHAGHOPAC_GET_TEXTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_TextPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KELONCAICPO__IMDHAGHOPAC) == 0x10, "KELONCAICPO__IMDHAGHOPAC size mismatch");
UNITYSDK_DIAG_POP
