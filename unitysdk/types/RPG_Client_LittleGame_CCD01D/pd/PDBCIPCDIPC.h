#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/Entity.h"

#define PDBCIPCDIPC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9C2CF0)
#define PDBCIPCDIPC_NAFOMFHONAH_OFFSET UNITYSDK_OFFSET(0x1E9C28E0)
#define PDBCIPCDIPC_JFLHKNLGABH_OFFSET UNITYSDK_OFFSET(0x1E9C2990)
#define PDBCIPCDIPC_LIMIDKPKNGI_OFFSET UNITYSDK_OFFSET(0x1E9C29F0)
#define PDBCIPCDIPC_HOJKFGDICHF_OFFSET UNITYSDK_OFFSET(0x1E9C2AC0)
#define PDBCIPCDIPC_FGJMGJDDLOK_OFFSET UNITYSDK_OFFSET(0x1E9C2B90)
#define PDBCIPCDIPC_CAGMLGHDBML_OFFSET UNITYSDK_OFFSET(0x1E9C2BE0)
#define PDBCIPCDIPC_PIHIMDLJMFD_OFFSET UNITYSDK_OFFSET(0x1E9C2C90)

namespace offsets {
struct PDBCIPCDIPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44271u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9C2CF0u;
    static constexpr ::std::uintptr_t kRva_NAFOMFHONAH = 0x1E9C28E0u;
    static constexpr ::std::uintptr_t kRva_JFLHKNLGABH = 0x1E9C2990u;
    static constexpr ::std::uintptr_t kRva_LIMIDKPKNGI = 0x1E9C29F0u;
    static constexpr ::std::uintptr_t kRva_HOJKFGDICHF = 0x1E9C2AC0u;
    static constexpr ::std::uintptr_t kRva_FGJMGJDDLOK = 0x1E9C2B90u;
    static constexpr ::std::uintptr_t kRva_CAGMLGHDBML = 0x1E9C2BE0u;
    static constexpr ::std::uintptr_t kRva_PIHIMDLJMFD = 0x1E9C2C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDBCIPCDIPC_TypeDefinitionIndex = 44271u;
#pragma pack(push, 1)
class PDBCIPCDIPC : public ::Entitas::Entity {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9C2CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDBCIPCDIPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDBCIPCDIPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAFOMFHONAH = ::IOJNOCLDBAK* (*)(void*, const ::MethodInfo*);
    struct Hook_NAFOMFHONAH { static constexpr ::std::uintptr_t rva = 0x1E9C28E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAFOMFHONAH"; using Fn = Fn_NAFOMFHONAH; };
    ::IOJNOCLDBAK* NAFOMFHONAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDBCIPCDIPC_NAFOMFHONAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOJNOCLDBAK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDBCIPCDIPC_NAFOMFHONAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFLHKNLGABH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JFLHKNLGABH { static constexpr ::std::uintptr_t rva = 0x1E9C2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFLHKNLGABH"; using Fn = Fn_JFLHKNLGABH; };
    ::System::Boolean JFLHKNLGABH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDBCIPCDIPC_JFLHKNLGABH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDBCIPCDIPC_JFLHKNLGABH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LIMIDKPKNGI = ::System::Void (*)(void*, ::NKNEGBCMFBE*, const ::MethodInfo*);
    struct Hook_LIMIDKPKNGI { static constexpr ::std::uintptr_t rva = 0x1E9C29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIMIDKPKNGI"; using Fn = Fn_LIMIDKPKNGI; };
    ::System::Void LIMIDKPKNGI(::NKNEGBCMFBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDBCIPCDIPC_LIMIDKPKNGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKNEGBCMFBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDBCIPCDIPC_LIMIDKPKNGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOJKFGDICHF = ::System::Void (*)(void*, ::NKNEGBCMFBE*, const ::MethodInfo*);
    struct Hook_HOJKFGDICHF { static constexpr ::std::uintptr_t rva = 0x1E9C2AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOJKFGDICHF"; using Fn = Fn_HOJKFGDICHF; };
    ::System::Void HOJKFGDICHF(::NKNEGBCMFBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDBCIPCDIPC_HOJKFGDICHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKNEGBCMFBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDBCIPCDIPC_HOJKFGDICHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGJMGJDDLOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGJMGJDDLOK { static constexpr ::std::uintptr_t rva = 0x1E9C2B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGJMGJDDLOK"; using Fn = Fn_FGJMGJDDLOK; };
    ::System::Void FGJMGJDDLOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDBCIPCDIPC_FGJMGJDDLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDBCIPCDIPC_FGJMGJDDLOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CAGMLGHDBML = ::IOJNOCLDBAK* (*)(void*, const ::MethodInfo*);
    struct Hook_CAGMLGHDBML { static constexpr ::std::uintptr_t rva = 0x1E9C2BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAGMLGHDBML"; using Fn = Fn_CAGMLGHDBML; };
    ::IOJNOCLDBAK* CAGMLGHDBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDBCIPCDIPC_CAGMLGHDBML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOJNOCLDBAK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDBCIPCDIPC_CAGMLGHDBML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PIHIMDLJMFD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PIHIMDLJMFD { static constexpr ::std::uintptr_t rva = 0x1E9C2C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIHIMDLJMFD"; using Fn = Fn_PIHIMDLJMFD; };
    ::System::Boolean PIHIMDLJMFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDBCIPCDIPC_PIHIMDLJMFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDBCIPCDIPC_PIHIMDLJMFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDBCIPCDIPC) == 0x98, "PDBCIPCDIPC size mismatch");
UNITYSDK_DIAG_POP
