#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fl/FLBIGOCMGBG.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FMGNDAMELLK_ODOAKBPDAHF_CTOR_OFFSET UNITYSDK_OFFSET(0x172BD1D0)
#define FMGNDAMELLK_ODOAKBPDAHF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172BCA60)
#define FMGNDAMELLK_ODOAKBPDAHF_NKMPPIDGFJF_OFFSET UNITYSDK_OFFSET(0x172BD480)
#define FMGNDAMELLK_ODOAKBPDAHF_ALNAEEDEENP_OFFSET UNITYSDK_OFFSET(0x172BD550)
#define FMGNDAMELLK_ODOAKBPDAHF_BJHBKFHPFLN_OFFSET UNITYSDK_OFFSET(0x172BCDE0)
#define FMGNDAMELLK_ODOAKBPDAHF_EGNMAGMPEDK_OFFSET UNITYSDK_OFFSET(0x172BD620)

namespace offsets {
struct FMGNDAMELLK__ODOAKBPDAHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62588u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAGLLPFNJED = 0x10u;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x18u;
    static constexpr ::std::size_t kField_DHIPFJBEJPI = 0x20u;
    static constexpr ::std::size_t kField_HFLDHJHJNCF = 0x28u;
    static constexpr ::std::size_t kField_JIIKAEMELPJ = 0x30u;
    static constexpr ::std::size_t kField_CGLNAJDDGJH = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172BD1D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x172BCA60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_NKMPPIDGFJF = 0x172BD480u;
    static constexpr ::std::uintptr_t kRva_ALNAEEDEENP = 0x172BD550u;
    static constexpr ::std::uintptr_t kRva_BJHBKFHPFLN = 0x172BCDE0u;
    static constexpr ::std::uintptr_t kRva_EGNMAGMPEDK = 0x172BD620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMGNDAMELLK__ODOAKBPDAHF_TypeDefinitionIndex = 62588u;
#pragma pack(push, 1)
class FMGNDAMELLK__ODOAKBPDAHF : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* PAGLLPFNJED; // 0x10
    ::System::String* GFNAPNFFGPJ; // 0x18
    ::UnityEngine::Transform* DHIPFJBEJPI; // 0x20
    ::System::String* HFLDHJHJNCF; // 0x28
    ::RPG::Client::MonoPlayerAttachmentController* JIIKAEMELPJ; // 0x30
    ::UnityEngine::Vector3 CGLNAJDDGJH; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FLBIGOCMGBG, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172BD1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FLBIGOCMGBG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGNDAMELLK_ODOAKBPDAHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLBIGOCMGBG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGNDAMELLK_ODOAKBPDAHF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x172BCA60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGNDAMELLK_ODOAKBPDAHF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGNDAMELLK_ODOAKBPDAHF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NKMPPIDGFJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKMPPIDGFJF { static constexpr ::std::uintptr_t rva = 0x172BD480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKMPPIDGFJF"; using Fn = Fn_NKMPPIDGFJF; };
    ::System::Void NKMPPIDGFJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGNDAMELLK_ODOAKBPDAHF_NKMPPIDGFJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGNDAMELLK_ODOAKBPDAHF_NKMPPIDGFJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALNAEEDEENP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALNAEEDEENP { static constexpr ::std::uintptr_t rva = 0x172BD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALNAEEDEENP"; using Fn = Fn_ALNAEEDEENP; };
    ::System::Void ALNAEEDEENP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGNDAMELLK_ODOAKBPDAHF_ALNAEEDEENP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGNDAMELLK_ODOAKBPDAHF_ALNAEEDEENP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJHBKFHPFLN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BJHBKFHPFLN { static constexpr ::std::uintptr_t rva = 0x172BCDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJHBKFHPFLN"; using Fn = Fn_BJHBKFHPFLN; };
    ::System::Boolean BJHBKFHPFLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGNDAMELLK_ODOAKBPDAHF_BJHBKFHPFLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGNDAMELLK_ODOAKBPDAHF_BJHBKFHPFLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGNMAGMPEDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGNMAGMPEDK { static constexpr ::std::uintptr_t rva = 0x172BD620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGNMAGMPEDK"; using Fn = Fn_EGNMAGMPEDK; };
    ::System::Void EGNMAGMPEDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMGNDAMELLK_ODOAKBPDAHF_EGNMAGMPEDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMGNDAMELLK_ODOAKBPDAHF_EGNMAGMPEDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMGNDAMELLK__ODOAKBPDAHF) == 0x48, "FMGNDAMELLK__ODOAKBPDAHF size mismatch");
static_assert(offsetof(FMGNDAMELLK__ODOAKBPDAHF, PAGLLPFNJED) == 0x10, "FMGNDAMELLK__ODOAKBPDAHF.PAGLLPFNJED offset mismatch");
static_assert(offsetof(FMGNDAMELLK__ODOAKBPDAHF, GFNAPNFFGPJ) == 0x18, "FMGNDAMELLK__ODOAKBPDAHF.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(FMGNDAMELLK__ODOAKBPDAHF, DHIPFJBEJPI) == 0x20, "FMGNDAMELLK__ODOAKBPDAHF.DHIPFJBEJPI offset mismatch");
static_assert(offsetof(FMGNDAMELLK__ODOAKBPDAHF, HFLDHJHJNCF) == 0x28, "FMGNDAMELLK__ODOAKBPDAHF.HFLDHJHJNCF offset mismatch");
static_assert(offsetof(FMGNDAMELLK__ODOAKBPDAHF, JIIKAEMELPJ) == 0x30, "FMGNDAMELLK__ODOAKBPDAHF.JIIKAEMELPJ offset mismatch");
static_assert(offsetof(FMGNDAMELLK__ODOAKBPDAHF, CGLNAJDDGJH) == 0x38, "FMGNDAMELLK__ODOAKBPDAHF.CGLNAJDDGJH offset mismatch");
UNITYSDK_DIAG_POP
