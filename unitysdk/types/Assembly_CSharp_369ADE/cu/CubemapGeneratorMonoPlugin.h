#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CUBEMAPGENERATORMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xDE899E0)
#define RPG_CLIENT_CUBEMAPGENERATORMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xDE89990)

namespace RPG::Client {
namespace offsets {
struct CubemapGeneratorMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74231u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE899E0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xDE89990u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CubemapGeneratorMonoPlugin_TypeDefinitionIndex = 74231u;
#pragma pack(push, 1)
class CubemapGeneratorMonoPlugin : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE899E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUBEMAPGENERATORMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUBEMAPGENERATORMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xDE89990u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUBEMAPGENERATORMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUBEMAPGENERATORMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client
