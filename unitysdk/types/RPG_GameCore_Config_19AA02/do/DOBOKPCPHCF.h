#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DOBOKPCPHCF_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED9C500)
#define DOBOKPCPHCF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED9C320)

namespace offsets {
struct DOBOKPCPHCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14944u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALIDICNGLGL = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::size_t kField_OHLBMAGECPM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED9C500u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED9C320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOBOKPCPHCF_TypeDefinitionIndex = 14944u;
#pragma pack(push, 1)
class DOBOKPCPHCF : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* ALIDICNGLGL; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID OHLBMAGECPM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED9C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBOKPCPHCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBOKPCPHCF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DOBOKPCPHCF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED9C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DOBOKPCPHCF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBOKPCPHCF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DOBOKPCPHCF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBOKPCPHCF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOBOKPCPHCF) == 0x30, "DOBOKPCPHCF size mismatch");
static_assert(offsetof(DOBOKPCPHCF, ALIDICNGLGL) == 0x10, "DOBOKPCPHCF.ALIDICNGLGL offset mismatch");
static_assert(offsetof(DOBOKPCPHCF, PHFMCACHFIJ) == 0x18, "DOBOKPCPHCF.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(DOBOKPCPHCF, OHLBMAGECPM) == 0x20, "DOBOKPCPHCF.OHLBMAGECPM offset mismatch");
UNITYSDK_DIAG_POP
