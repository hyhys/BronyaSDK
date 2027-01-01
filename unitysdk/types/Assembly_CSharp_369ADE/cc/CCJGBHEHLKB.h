#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCJGBHEHLKB_CTOR_OFFSET UNITYSDK_OFFSET(0xD7EE950)
#define CCJGBHEHLKB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD7EE6C0)

namespace offsets {
struct CCJGBHEHLKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64466u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7EE950u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD7EE6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCJGBHEHLKB_TypeDefinitionIndex = 64466u;
#pragma pack(push, 1)
class CCJGBHEHLKB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7EE950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJGBHEHLKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJGBHEHLKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::ActivityPlayerReturnRecommendData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD7EE6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::ActivityPlayerReturnRecommendData* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJGBHEHLKB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPlayerReturnRecommendData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJGBHEHLKB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCJGBHEHLKB) == 0x10, "CCJGBHEHLKB size mismatch");
UNITYSDK_DIAG_POP
