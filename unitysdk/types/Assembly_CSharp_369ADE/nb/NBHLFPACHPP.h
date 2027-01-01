#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBHLFPACHPP_CTOR_OFFSET UNITYSDK_OFFSET(0xCB2C890)
#define NBHLFPACHPP_BJILKBJKOAP_OFFSET UNITYSDK_OFFSET(0xCB2C680)
#define NBHLFPACHPP_KDEAEDHAAAE_OFFSET UNITYSDK_OFFSET(0xCB2C7D0)

namespace offsets {
struct NBHLFPACHPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72667u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB2C890u;
    static constexpr ::std::uintptr_t kRva_BJILKBJKOAP = 0xCB2C680u;
    static constexpr ::std::uintptr_t kRva_KDEAEDHAAAE = 0xCB2C7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBHLFPACHPP_TypeDefinitionIndex = 72667u;
#pragma pack(push, 1)
class NBHLFPACHPP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB2C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHLFPACHPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHLFPACHPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJILKBJKOAP = ::RPG::GameCore::StageConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BJILKBJKOAP { static constexpr ::std::uintptr_t rva = 0xCB2C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJILKBJKOAP"; using Fn = Fn_BJILKBJKOAP; };
    static ::RPG::GameCore::StageConfig* BJILKBJKOAP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHLFPACHPP_BJILKBJKOAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StageConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHLFPACHPP_BJILKBJKOAP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KDEAEDHAAAE = ::SimpleJSON::JSONNode* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_KDEAEDHAAAE { static constexpr ::std::uintptr_t rva = 0xCB2C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDEAEDHAAAE"; using Fn = Fn_KDEAEDHAAAE; };
    static ::SimpleJSON::JSONNode* KDEAEDHAAAE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBHLFPACHPP_KDEAEDHAAAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBHLFPACHPP_KDEAEDHAAAE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBHLFPACHPP) == 0x10, "NBHLFPACHPP size mismatch");
UNITYSDK_DIAG_POP
