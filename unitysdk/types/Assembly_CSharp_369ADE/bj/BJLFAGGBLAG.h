#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJLFAGGBLAG_CTOR_OFFSET UNITYSDK_OFFSET(0xC805720)
#define BJLFAGGBLAG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC8056A0)
#define BJLFAGGBLAG_LNLMELEFIKE_OFFSET UNITYSDK_OFFSET(0xC805730)
#define BJLFAGGBLAG_PDAENODHFCM_OFFSET UNITYSDK_OFFSET(0xC8057E0)

namespace offsets {
struct BJLFAGGBLAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77719u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMMKHFIFPEJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC805720u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC8056A0u;
    static constexpr ::std::uintptr_t kRva_LNLMELEFIKE = 0xC805730u;
    static constexpr ::std::uintptr_t kRva_PDAENODHFCM = 0xC8057E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJLFAGGBLAG_TypeDefinitionIndex = 77719u;
#pragma pack(push, 1)
class BJLFAGGBLAG : public ::Il2CppObject {
public:
    ::System::UInt32 NMMKHFIFPEJ; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC805720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJLFAGGBLAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJLFAGGBLAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BJLFAGGBLAG* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC8056A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BJLFAGGBLAG* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJLFAGGBLAG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJLFAGGBLAG* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJLFAGGBLAG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LNLMELEFIKE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LNLMELEFIKE { static constexpr ::std::uintptr_t rva = 0xC805730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNLMELEFIKE"; using Fn = Fn_LNLMELEFIKE; };
    ::System::String* LNLMELEFIKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJLFAGGBLAG_LNLMELEFIKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJLFAGGBLAG_LNLMELEFIKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PDAENODHFCM = ::RPG::GameCore::TrainPartyGridSpecialShowRow* (*)(void*, const ::MethodInfo*);
    struct Hook_PDAENODHFCM { static constexpr ::std::uintptr_t rva = 0xC8057E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAENODHFCM"; using Fn = Fn_PDAENODHFCM; };
    ::RPG::GameCore::TrainPartyGridSpecialShowRow* PDAENODHFCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJLFAGGBLAG_PDAENODHFCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TrainPartyGridSpecialShowRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJLFAGGBLAG_PDAENODHFCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJLFAGGBLAG) == 0x18, "BJLFAGGBLAG size mismatch");
static_assert(offsetof(BJLFAGGBLAG, NMMKHFIFPEJ) == 0x10, "BJLFAGGBLAG.NMMKHFIFPEJ offset mismatch");
UNITYSDK_DIAG_POP
