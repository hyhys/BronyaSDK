#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bl/BLGLCHAIDCK.h"

#define MIPGPIKOIGD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F25A7D0)
#define MIPGPIKOIGD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F25A7A0)
#define MIPGPIKOIGD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F25A7E0)

namespace offsets {
struct MIPGPIKOIGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16779u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKGIGDIFCOC = 0x20u;
    static constexpr ::std::size_t kField_HFBGIPBDPOP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F25A7D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F25A7A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F25A7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIPGPIKOIGD_TypeDefinitionIndex = 16779u;
#pragma pack(push, 1)
class MIPGPIKOIGD : public ::BLGLCHAIDCK {
public:
    ::System::String* PKGIGDIFCOC; // 0x20
    ::HCNODPOFADM* HFBGIPBDPOP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F25A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIPGPIKOIGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIPGPIKOIGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MIPGPIKOIGD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F25A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MIPGPIKOIGD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIPGPIKOIGD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MIPGPIKOIGD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIPGPIKOIGD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MIPGPIKOIGD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F25A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MIPGPIKOIGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIPGPIKOIGD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MIPGPIKOIGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIPGPIKOIGD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIPGPIKOIGD) == 0x30, "MIPGPIKOIGD size mismatch");
static_assert(offsetof(MIPGPIKOIGD, PKGIGDIFCOC) == 0x20, "MIPGPIKOIGD.PKGIGDIFCOC offset mismatch");
static_assert(offsetof(MIPGPIKOIGD, HFBGIPBDPOP) == 0x28, "MIPGPIKOIGD.HFBGIPBDPOP offset mismatch");
UNITYSDK_DIAG_POP
