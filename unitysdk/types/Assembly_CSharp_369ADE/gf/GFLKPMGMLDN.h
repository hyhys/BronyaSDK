#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPFGOGOLBI.h"

#define GFLKPMGMLDN_CTOR_OFFSET UNITYSDK_OFFSET(0x174884C0)
#define GFLKPMGMLDN_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x17488350)
#define GFLKPMGMLDN_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0x174883D0)
#define GFLKPMGMLDN_MFOMHGJCPJP_OFFSET UNITYSDK_OFFSET(0x17488430)

namespace offsets {
struct GFLKPMGMLDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56042u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CACEADPJLPB = 0x18u;
    static constexpr ::std::size_t kField_HOMJBACGGJB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174884C0u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0x17488350u;
    static constexpr int kSlot_DAMDMJJKLON = 9;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0x174883D0u;
    static constexpr int kSlot_NLBNJGKAMII = 10;
    static constexpr ::std::uintptr_t kRva_MFOMHGJCPJP = 0x17488430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFLKPMGMLDN_TypeDefinitionIndex = 56042u;
#pragma pack(push, 1)
class GFLKPMGMLDN : public ::GJPFGOGOLBI {
public:
    ::FJNBODHINDM* CACEADPJLPB; // 0x18
    ::CPCJHAMKGKC* HOMJBACGGJB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174884C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLKPMGMLDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLKPMGMLDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0x17488350u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLKPMGMLDN_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLKPMGMLDN_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0x174883D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLKPMGMLDN_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLKPMGMLDN_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MFOMHGJCPJP = ::System::Void (*)(void*, ::CPCJHAMKGKC*, const ::MethodInfo*);
    struct Hook_MFOMHGJCPJP { static constexpr ::std::uintptr_t rva = 0x17488430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFOMHGJCPJP"; using Fn = Fn_MFOMHGJCPJP; };
    ::System::Void MFOMHGJCPJP(::CPCJHAMKGKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLKPMGMLDN_MFOMHGJCPJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPCJHAMKGKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLKPMGMLDN_MFOMHGJCPJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFLKPMGMLDN) == 0x28, "GFLKPMGMLDN size mismatch");
static_assert(offsetof(GFLKPMGMLDN, CACEADPJLPB) == 0x18, "GFLKPMGMLDN.CACEADPJLPB offset mismatch");
static_assert(offsetof(GFLKPMGMLDN, HOMJBACGGJB) == 0x20, "GFLKPMGMLDN.HOMJBACGGJB offset mismatch");
UNITYSDK_DIAG_POP
