#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LEJOLMBPBPC_CTOR_OFFSET UNITYSDK_OFFSET(0xC63E470)
#define LEJOLMBPBPC_IHEFFDKFAOA_OFFSET UNITYSDK_OFFSET(0xC63E230)
#define LEJOLMBPBPC_ABIKAJFPHPO_OFFSET UNITYSDK_OFFSET(0xC63E2F0)
#define LEJOLMBPBPC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC63E340)

namespace offsets {
struct LEJOLMBPBPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77814u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPFKDKLCFKG = 0x10u;
    static constexpr ::std::size_t kField_NFMNGLLACDK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC63E470u;
    static constexpr ::std::uintptr_t kRva_IHEFFDKFAOA = 0xC63E230u;
    static constexpr ::std::uintptr_t kRva_ABIKAJFPHPO = 0xC63E2F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC63E340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEJOLMBPBPC_TypeDefinitionIndex = 77814u;
#pragma pack(push, 1)
class LEJOLMBPBPC : public ::Il2CppObject {
public:
    ::RPG::Client::ItemData* KPFKDKLCFKG; // 0x10
    ::RPG::GameCore::RelicSetConfigRow* NFMNGLLACDK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RelicSetConfigRow*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC63E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RelicSetConfigRow* a1, ::RPG::Client::ItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJOLMBPBPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RelicSetConfigRow*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJOLMBPBPC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IHEFFDKFAOA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IHEFFDKFAOA { static constexpr ::std::uintptr_t rva = 0xC63E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHEFFDKFAOA"; using Fn = Fn_IHEFFDKFAOA; };
    ::System::String* IHEFFDKFAOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJOLMBPBPC_IHEFFDKFAOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJOLMBPBPC_IHEFFDKFAOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABIKAJFPHPO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ABIKAJFPHPO { static constexpr ::std::uintptr_t rva = 0xC63E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABIKAJFPHPO"; using Fn = Fn_ABIKAJFPHPO; };
    ::System::UInt32 ABIKAJFPHPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJOLMBPBPC_ABIKAJFPHPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJOLMBPBPC_ABIKAJFPHPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LEJOLMBPBPC* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC63E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LEJOLMBPBPC* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEJOLMBPBPC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEJOLMBPBPC* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEJOLMBPBPC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEJOLMBPBPC) == 0x20, "LEJOLMBPBPC size mismatch");
static_assert(offsetof(LEJOLMBPBPC, KPFKDKLCFKG) == 0x10, "LEJOLMBPBPC.KPFKDKLCFKG offset mismatch");
static_assert(offsetof(LEJOLMBPBPC, NFMNGLLACDK) == 0x18, "LEJOLMBPBPC.NFMNGLLACDK offset mismatch");
UNITYSDK_DIAG_POP
