#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPHBGGCPGFP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E78EEA0)
#define NPHBGGCPGFP_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E78EEB0)
#define NPHBGGCPGFP_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E78EF60)
#define NPHBGGCPGFP_FCBKKNHDPEG_OFFSET UNITYSDK_OFFSET(0x1E77CAD0)
#define NPHBGGCPGFP_ELIPCAOMKAM_OFFSET UNITYSDK_OFFSET(0x1E78F260)
#define NPHBGGCPGFP_ECPPOHPODJH_OFFSET UNITYSDK_OFFSET(0x1E78F3D0)
#define NPHBGGCPGFP_JHEMLIMEJDO_OFFSET UNITYSDK_OFFSET(0x1E78F360)
#define NPHBGGCPGFP_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0x1E78F450)

namespace offsets {
struct NPHBGGCPGFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38113u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEBLMNANOMJ = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_CCPHCIBGFJB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E78EEA0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E78EEB0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E78EF60u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_FCBKKNHDPEG = 0x1E77CAD0u;
    static constexpr ::std::uintptr_t kRva_ELIPCAOMKAM = 0x1E78F260u;
    static constexpr ::std::uintptr_t kRva_ECPPOHPODJH = 0x1E78F3D0u;
    static constexpr ::std::uintptr_t kRva_JHEMLIMEJDO = 0x1E78F360u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0x1E78F450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPHBGGCPGFP_TypeDefinitionIndex = 38113u;
#pragma pack(push, 1)
class NPHBGGCPGFP : public ::Il2CppObject {
public:
    ::IJFIHJJPHNA* CEBLMNANOMJ; // 0x10
    ::AIMNKMEFBKE* EEFMDEHLLFI; // 0x18
    ::GGDIMKDOIGA* CCPHCIBGFJB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GGDIMKDOIGA*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E78EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GGDIMKDOIGA* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHBGGCPGFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGDIMKDOIGA*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHBGGCPGFP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E78EEB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHBGGCPGFP_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHBGGCPGFP_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E78EF60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHBGGCPGFP_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHBGGCPGFP_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FCBKKNHDPEG = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FCBKKNHDPEG { static constexpr ::std::uintptr_t rva = 0x1E77CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCBKKNHDPEG"; using Fn = Fn_FCBKKNHDPEG; };
    ::System::Void FCBKKNHDPEG(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHBGGCPGFP_FCBKKNHDPEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHBGGCPGFP_FCBKKNHDPEG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ELIPCAOMKAM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ELIPCAOMKAM { static constexpr ::std::uintptr_t rva = 0x1E78F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELIPCAOMKAM"; using Fn = Fn_ELIPCAOMKAM; };
    ::System::Single ELIPCAOMKAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHBGGCPGFP_ELIPCAOMKAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHBGGCPGFP_ELIPCAOMKAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ECPPOHPODJH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ECPPOHPODJH { static constexpr ::std::uintptr_t rva = 0x1E78F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECPPOHPODJH"; using Fn = Fn_ECPPOHPODJH; };
    ::System::Single ECPPOHPODJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHBGGCPGFP_ECPPOHPODJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHBGGCPGFP_ECPPOHPODJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JHEMLIMEJDO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JHEMLIMEJDO { static constexpr ::std::uintptr_t rva = 0x1E78F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHEMLIMEJDO"; using Fn = Fn_JHEMLIMEJDO; };
    ::System::Single JHEMLIMEJDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHBGGCPGFP_JHEMLIMEJDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHBGGCPGFP_JHEMLIMEJDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::BFAANIPGJEB*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0x1E78F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::BFAANIPGJEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPHBGGCPGFP_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFAANIPGJEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPHBGGCPGFP_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPHBGGCPGFP) == 0x28, "NPHBGGCPGFP size mismatch");
static_assert(offsetof(NPHBGGCPGFP, CEBLMNANOMJ) == 0x10, "NPHBGGCPGFP.CEBLMNANOMJ offset mismatch");
static_assert(offsetof(NPHBGGCPGFP, EEFMDEHLLFI) == 0x18, "NPHBGGCPGFP.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(NPHBGGCPGFP, CCPHCIBGFJB) == 0x20, "NPHBGGCPGFP.CCPHCIBGFJB offset mismatch");
UNITYSDK_DIAG_POP
