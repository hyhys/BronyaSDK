#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOPPKCFNLM_JEONFGGOCAH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E60D680)
#define GOOPPKCFNLM_JEONFGGOCAH_BEEMEFMJEAA_OFFSET UNITYSDK_OFFSET(0x1E60D7B0)
#define GOOPPKCFNLM_JEONFGGOCAH_POCHNMACBKN_OFFSET UNITYSDK_OFFSET(0x1E60DAA0)
#define GOOPPKCFNLM_JEONFGGOCAH_CMNPMHMELPN_OFFSET UNITYSDK_OFFSET(0x1E60DC60)
#define GOOPPKCFNLM_JEONFGGOCAH_INONGNBEAGD_OFFSET UNITYSDK_OFFSET(0x1E60DE70)
#define GOOPPKCFNLM_JEONFGGOCAH_ACDDHAFNNMF_OFFSET UNITYSDK_OFFSET(0x1E610CD0)
#define GOOPPKCFNLM_JEONFGGOCAH_MCLLMLMLLIJ_OFFSET UNITYSDK_OFFSET(0x1E6106C0)

namespace offsets {
struct GOOPPKCFNLM__JEONFGGOCAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38918u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIGOAOFKIOA = 0x10u;
    static constexpr ::std::size_t kField_FNPNBACMLBI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E60D680u;
    static constexpr ::std::uintptr_t kRva_BEEMEFMJEAA = 0x1E60D7B0u;
    static constexpr ::std::uintptr_t kRva_POCHNMACBKN = 0x1E60DAA0u;
    static constexpr ::std::uintptr_t kRva_CMNPMHMELPN = 0x1E60DC60u;
    static constexpr ::std::uintptr_t kRva_INONGNBEAGD = 0x1E60DE70u;
    static constexpr ::std::uintptr_t kRva_ACDDHAFNNMF = 0x1E610CD0u;
    static constexpr ::std::uintptr_t kRva_MCLLMLMLLIJ = 0x1E6106C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOOPPKCFNLM__JEONFGGOCAH_TypeDefinitionIndex = 38918u;
#pragma pack(push, 1)
class GOOPPKCFNLM__JEONFGGOCAH : public ::Il2CppObject {
public:
    using u_u_c = ::GOOPPKCFNLM__JEONFGGOCAH__u_u_c;
    ::Il2CppDictionary<::GOOPPKCFNLM__CatStatType, ::System::UInt32>* PIGOAOFKIOA; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* FNPNBACMLBI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E60D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_JEONFGGOCAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_JEONFGGOCAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEEMEFMJEAA = ::System::Void (*)(void*, ::GOOPPKCFNLM__CatStatType, ::GOOPPKCFNLM__ModifyType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BEEMEFMJEAA { static constexpr ::std::uintptr_t rva = 0x1E60D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEEMEFMJEAA"; using Fn = Fn_BEEMEFMJEAA; };
    ::System::Void BEEMEFMJEAA(::GOOPPKCFNLM__CatStatType a1, ::GOOPPKCFNLM__ModifyType a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_JEONFGGOCAH_BEEMEFMJEAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GOOPPKCFNLM__CatStatType, ::GOOPPKCFNLM__ModifyType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_JEONFGGOCAH_BEEMEFMJEAA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_POCHNMACBKN = ::System::UInt32 (*)(void*, ::GOOPPKCFNLM__CatStatType, const ::MethodInfo*);
    struct Hook_POCHNMACBKN { static constexpr ::std::uintptr_t rva = 0x1E60DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POCHNMACBKN"; using Fn = Fn_POCHNMACBKN; };
    ::System::UInt32 POCHNMACBKN(::GOOPPKCFNLM__CatStatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_JEONFGGOCAH_POCHNMACBKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::GOOPPKCFNLM__CatStatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_JEONFGGOCAH_POCHNMACBKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMNPMHMELPN = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CMNPMHMELPN { static constexpr ::std::uintptr_t rva = 0x1E60DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMNPMHMELPN"; using Fn = Fn_CMNPMHMELPN; };
    ::System::Void CMNPMHMELPN(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_JEONFGGOCAH_CMNPMHMELPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_JEONFGGOCAH_CMNPMHMELPN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_INONGNBEAGD = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_INONGNBEAGD { static constexpr ::std::uintptr_t rva = 0x1E60DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INONGNBEAGD"; using Fn = Fn_INONGNBEAGD; };
    ::System::UInt32 INONGNBEAGD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_JEONFGGOCAH_INONGNBEAGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_JEONFGGOCAH_INONGNBEAGD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACDDHAFNNMF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ACDDHAFNNMF { static constexpr ::std::uintptr_t rva = 0x1E610CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDDHAFNNMF"; using Fn = Fn_ACDDHAFNNMF; };
    ::System::String* ACDDHAFNNMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_JEONFGGOCAH_ACDDHAFNNMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_JEONFGGOCAH_ACDDHAFNNMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MCLLMLMLLIJ = ::Il2CppList<::KFKLPGEKJLA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MCLLMLMLLIJ { static constexpr ::std::uintptr_t rva = 0x1E6106C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCLLMLMLLIJ"; using Fn = Fn_MCLLMLMLLIJ; };
    ::Il2CppList<::KFKLPGEKJLA*>* MCLLMLMLLIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOPPKCFNLM_JEONFGGOCAH_MCLLMLMLLIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KFKLPGEKJLA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOPPKCFNLM_JEONFGGOCAH_MCLLMLMLLIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOOPPKCFNLM__JEONFGGOCAH) == 0x20, "GOOPPKCFNLM__JEONFGGOCAH size mismatch");
static_assert(offsetof(GOOPPKCFNLM__JEONFGGOCAH, PIGOAOFKIOA) == 0x10, "GOOPPKCFNLM__JEONFGGOCAH.PIGOAOFKIOA offset mismatch");
static_assert(offsetof(GOOPPKCFNLM__JEONFGGOCAH, FNPNBACMLBI) == 0x18, "GOOPPKCFNLM__JEONFGGOCAH.FNPNBACMLBI offset mismatch");
UNITYSDK_DIAG_POP
