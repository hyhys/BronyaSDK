#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCCDHBCMOGE_CTOR_OFFSET UNITYSDK_OFFSET(0xD110BE0)
#define PCCDHBCMOGE_FIABLKFJCBF_OFFSET UNITYSDK_OFFSET(0xD110C40)
#define PCCDHBCMOGE_PIJKIFIHEGA_OFFSET UNITYSDK_OFFSET(0xD110D50)
#define PCCDHBCMOGE_BIBANLEBFBP_OFFSET UNITYSDK_OFFSET(0xD111140)
#define PCCDHBCMOGE_FKACEBELLNH_OFFSET UNITYSDK_OFFSET(0xD110F50)
#define PCCDHBCMOGE_EFFDOGFICPO_OFFSET UNITYSDK_OFFSET(0xD1112F0)
#define PCCDHBCMOGE_FEDBGMKOKCK_OFFSET UNITYSDK_OFFSET(0xD111550)
#define PCCDHBCMOGE_CAMGJMJNOEH_OFFSET UNITYSDK_OFFSET(0xD110FF0)

namespace offsets {
struct PCCDHBCMOGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63626u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFJECIOIFEM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD110BE0u;
    static constexpr ::std::uintptr_t kRva_FIABLKFJCBF = 0xD110C40u;
    static constexpr ::std::uintptr_t kRva_PIJKIFIHEGA = 0xD110D50u;
    static constexpr ::std::uintptr_t kRva_BIBANLEBFBP = 0xD111140u;
    static constexpr ::std::uintptr_t kRva_FKACEBELLNH = 0xD110F50u;
    static constexpr ::std::uintptr_t kRva_EFFDOGFICPO = 0xD1112F0u;
    static constexpr ::std::uintptr_t kRva_FEDBGMKOKCK = 0xD111550u;
    static constexpr ::std::uintptr_t kRva_CAMGJMJNOEH = 0xD110FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCCDHBCMOGE_TypeDefinitionIndex = 63626u;
#pragma pack(push, 1)
class PCCDHBCMOGE : public ::Il2CppObject {
public:
    ::Il2CppList<::PEBDAPFKGKP*>* NFJECIOIFEM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD110BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCCDHBCMOGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCCDHBCMOGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIABLKFJCBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIABLKFJCBF { static constexpr ::std::uintptr_t rva = 0xD110C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIABLKFJCBF"; using Fn = Fn_FIABLKFJCBF; };
    ::System::Void FIABLKFJCBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCCDHBCMOGE_FIABLKFJCBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCCDHBCMOGE_FIABLKFJCBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PIJKIFIHEGA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PIJKIFIHEGA { static constexpr ::std::uintptr_t rva = 0xD110D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIJKIFIHEGA"; using Fn = Fn_PIJKIFIHEGA; };
    ::System::Void PIJKIFIHEGA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCCDHBCMOGE_PIJKIFIHEGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCCDHBCMOGE_PIJKIFIHEGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIBANLEBFBP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BIBANLEBFBP { static constexpr ::std::uintptr_t rva = 0xD111140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIBANLEBFBP"; using Fn = Fn_BIBANLEBFBP; };
    ::System::Void BIBANLEBFBP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCCDHBCMOGE_BIBANLEBFBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCCDHBCMOGE_BIBANLEBFBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKACEBELLNH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKACEBELLNH { static constexpr ::std::uintptr_t rva = 0xD110F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKACEBELLNH"; using Fn = Fn_FKACEBELLNH; };
    ::System::Void FKACEBELLNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCCDHBCMOGE_FKACEBELLNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCCDHBCMOGE_FKACEBELLNH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFFDOGFICPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFFDOGFICPO { static constexpr ::std::uintptr_t rva = 0xD1112F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFFDOGFICPO"; using Fn = Fn_EFFDOGFICPO; };
    ::System::Void EFFDOGFICPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCCDHBCMOGE_EFFDOGFICPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCCDHBCMOGE_EFFDOGFICPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEDBGMKOKCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEDBGMKOKCK { static constexpr ::std::uintptr_t rva = 0xD111550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEDBGMKOKCK"; using Fn = Fn_FEDBGMKOKCK; };
    ::System::Void FEDBGMKOKCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCCDHBCMOGE_FEDBGMKOKCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCCDHBCMOGE_FEDBGMKOKCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CAMGJMJNOEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CAMGJMJNOEH { static constexpr ::std::uintptr_t rva = 0xD110FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAMGJMJNOEH"; using Fn = Fn_CAMGJMJNOEH; };
    ::System::Void CAMGJMJNOEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCCDHBCMOGE_CAMGJMJNOEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCCDHBCMOGE_CAMGJMJNOEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCCDHBCMOGE) == 0x18, "PCCDHBCMOGE size mismatch");
static_assert(offsetof(PCCDHBCMOGE, NFJECIOIFEM) == 0x10, "PCCDHBCMOGE.NFJECIOIFEM offset mismatch");
UNITYSDK_DIAG_POP
