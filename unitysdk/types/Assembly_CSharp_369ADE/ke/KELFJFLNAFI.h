#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KELFJFLNAFI_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F4CB0)
#define KELFJFLNAFI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC2F4C50)
#define KELFJFLNAFI_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xC2F4CC0)
#define KELFJFLNAFI_BDOLHFFFBIB_OFFSET UNITYSDK_OFFSET(0xC2F4F60)

namespace offsets {
struct KELFJFLNAFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69153u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPHNABJHCFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2F4CB0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC2F4C50u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xC2F4CC0u;
    static constexpr ::std::uintptr_t kRva_BDOLHFFFBIB = 0xC2F4F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KELFJFLNAFI_TypeDefinitionIndex = 69153u;
#pragma pack(push, 1)
class KELFJFLNAFI : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MatchThreeV2StarTargetData*>* DPHNABJHCFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2F4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELFJFLNAFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELFJFLNAFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KELFJFLNAFI* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC2F4C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KELFJFLNAFI* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELFJFLNAFI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KELFJFLNAFI* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELFJFLNAFI_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xC2F4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELFJFLNAFI_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELFJFLNAFI_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDOLHFFFBIB = ::RPG::Client::MatchThreeV2StarTargetData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BDOLHFFFBIB { static constexpr ::std::uintptr_t rva = 0xC2F4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDOLHFFFBIB"; using Fn = Fn_BDOLHFFFBIB; };
    ::RPG::Client::MatchThreeV2StarTargetData* BDOLHFFFBIB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KELFJFLNAFI_BDOLHFFFBIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2StarTargetData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KELFJFLNAFI_BDOLHFFFBIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KELFJFLNAFI) == 0x18, "KELFJFLNAFI size mismatch");
static_assert(offsetof(KELFJFLNAFI, DPHNABJHCFI) == 0x10, "KELFJFLNAFI.DPHNABJHCFI offset mismatch");
UNITYSDK_DIAG_POP
