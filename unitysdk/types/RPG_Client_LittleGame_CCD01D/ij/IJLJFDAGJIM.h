#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJLJFDAGJIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB3A30)
#define IJLJFDAGJIM_BGCJJPKOIFE_OFFSET UNITYSDK_OFFSET(0x1EBB3700)
#define IJLJFDAGJIM_CAGMLGHDBML_OFFSET UNITYSDK_OFFSET(0x1EBB37E0)
#define IJLJFDAGJIM_PIHIMDLJMFD_OFFSET UNITYSDK_OFFSET(0x1EBB3840)
#define IJLJFDAGJIM_PAGMOANNCCJ_OFFSET UNITYSDK_OFFSET(0x1EBB3860)
#define IJLJFDAGJIM_HOJKFGDICHF_OFFSET UNITYSDK_OFFSET(0x1EBB3960)
#define IJLJFDAGJIM_FGJMGJDDLOK_OFFSET UNITYSDK_OFFSET(0x1EBB39D0)

namespace offsets {
struct IJLJFDAGJIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44269u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB3A30u;
    static constexpr ::std::uintptr_t kRva_BGCJJPKOIFE = 0x1EBB3700u;
    static constexpr ::std::uintptr_t kRva_CAGMLGHDBML = 0x1EBB37E0u;
    static constexpr ::std::uintptr_t kRva_PIHIMDLJMFD = 0x1EBB3840u;
    static constexpr ::std::uintptr_t kRva_PAGMOANNCCJ = 0x1EBB3860u;
    static constexpr ::std::uintptr_t kRva_HOJKFGDICHF = 0x1EBB3960u;
    static constexpr ::std::uintptr_t kRva_FGJMGJDDLOK = 0x1EBB39D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJLJFDAGJIM_TypeDefinitionIndex = 44269u;
#pragma pack(push, 1)
class IJLJFDAGJIM : public ::Il2CppObject {
public:
    using u_u_c = ::IJLJFDAGJIM__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLJFDAGJIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLJFDAGJIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGCJJPKOIFE = ::PDBCIPCDIPC* (*)(void*, const ::MethodInfo*);
    struct Hook_BGCJJPKOIFE { static constexpr ::std::uintptr_t rva = 0x1EBB3700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGCJJPKOIFE"; using Fn = Fn_BGCJJPKOIFE; };
    ::PDBCIPCDIPC* BGCJJPKOIFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLJFDAGJIM_BGCJJPKOIFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDBCIPCDIPC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLJFDAGJIM_BGCJJPKOIFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CAGMLGHDBML = ::IOJNOCLDBAK* (*)(void*, const ::MethodInfo*);
    struct Hook_CAGMLGHDBML { static constexpr ::std::uintptr_t rva = 0x1EBB37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAGMLGHDBML"; using Fn = Fn_CAGMLGHDBML; };
    ::IOJNOCLDBAK* CAGMLGHDBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLJFDAGJIM_CAGMLGHDBML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOJNOCLDBAK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLJFDAGJIM_CAGMLGHDBML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PIHIMDLJMFD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PIHIMDLJMFD { static constexpr ::std::uintptr_t rva = 0x1EBB3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIHIMDLJMFD"; using Fn = Fn_PIHIMDLJMFD; };
    ::System::Boolean PIHIMDLJMFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLJFDAGJIM_PIHIMDLJMFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLJFDAGJIM_PIHIMDLJMFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGMOANNCCJ = ::PDBCIPCDIPC* (*)(void*, ::NKNEGBCMFBE*, const ::MethodInfo*);
    struct Hook_PAGMOANNCCJ { static constexpr ::std::uintptr_t rva = 0x1EBB3860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGMOANNCCJ"; using Fn = Fn_PAGMOANNCCJ; };
    ::PDBCIPCDIPC* PAGMOANNCCJ(::NKNEGBCMFBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLJFDAGJIM_PAGMOANNCCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDBCIPCDIPC* (*)(void*, ::NKNEGBCMFBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLJFDAGJIM_PAGMOANNCCJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOJKFGDICHF = ::System::Void (*)(void*, ::NKNEGBCMFBE*, const ::MethodInfo*);
    struct Hook_HOJKFGDICHF { static constexpr ::std::uintptr_t rva = 0x1EBB3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOJKFGDICHF"; using Fn = Fn_HOJKFGDICHF; };
    ::System::Void HOJKFGDICHF(::NKNEGBCMFBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLJFDAGJIM_HOJKFGDICHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKNEGBCMFBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLJFDAGJIM_HOJKFGDICHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGJMGJDDLOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGJMGJDDLOK { static constexpr ::std::uintptr_t rva = 0x1EBB39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGJMGJDDLOK"; using Fn = Fn_FGJMGJDDLOK; };
    ::System::Void FGJMGJDDLOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLJFDAGJIM_FGJMGJDDLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLJFDAGJIM_FGJMGJDDLOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
