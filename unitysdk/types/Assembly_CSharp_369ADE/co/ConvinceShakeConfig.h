#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CONVINCESHAKECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDE7BEB0)
#define RPG_CLIENT_CONVINCESHAKECONFIG_BBLJEGEGIEE_OFFSET UNITYSDK_OFFSET(0xDE7BD70)

namespace RPG::Client {
namespace offsets {
struct ConvinceShakeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63213u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Datas = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE7BEB0u;
    static constexpr ::std::uintptr_t kRva_BBLJEGEGIEE = 0xDE7BD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConvinceShakeConfig_TypeDefinitionIndex = 63213u;
#pragma pack(push, 1)
class ConvinceShakeConfig : public ::Il2CppObject {
public:
    using ConvinceShakeData = ::RPG::Client::ConvinceShakeConfig__ConvinceShakeData;
    ::Il2CppList<::RPG::Client::ConvinceShakeConfig__ConvinceShakeData*>* Datas; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE7BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCESHAKECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCESHAKECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBLJEGEGIEE = ::RPG::Client::ConvinceShakeConfig__ConvinceShakeData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BBLJEGEGIEE { static constexpr ::std::uintptr_t rva = 0xDE7BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLJEGEGIEE"; using Fn = Fn_BBLJEGEGIEE; };
    ::RPG::Client::ConvinceShakeConfig__ConvinceShakeData* BBLJEGEGIEE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCESHAKECONFIG_BBLJEGEGIEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConvinceShakeConfig__ConvinceShakeData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCESHAKECONFIG_BBLJEGEGIEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConvinceShakeConfig) == 0x18, "ConvinceShakeConfig size mismatch");
static_assert(offsetof(ConvinceShakeConfig, Datas) == 0x10, "ConvinceShakeConfig.Datas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
