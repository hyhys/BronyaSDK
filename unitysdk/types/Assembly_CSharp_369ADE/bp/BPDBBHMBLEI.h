#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BLLEONBDOMJ.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BPDBBHMBLEI_CTOR_OFFSET UNITYSDK_OFFSET(0xD1585A0)
#define BPDBBHMBLEI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD1580C0)
#define BPDBBHMBLEI_GAILDDCMCHP_OFFSET UNITYSDK_OFFSET(0xD158190)
#define BPDBBHMBLEI_HLKFNBHPPBC_OFFSET UNITYSDK_OFFSET(0xD1582A0)

namespace offsets {
struct BPDBBHMBLEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82312u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPHCGNLJLBJ = 0x28u;
    static constexpr ::std::size_t kField_MEDDOCEGILC = 0x30u;
    static constexpr ::std::size_t kField_LLCKDLOMGEO = 0x34u;
    static constexpr ::std::size_t kField_MMEFHCADAHG = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1585A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD1580C0u;
    static constexpr ::std::uintptr_t kRva_GAILDDCMCHP = 0xD158190u;
    static constexpr int kSlot_GAILDDCMCHP = 4;
    static constexpr ::std::uintptr_t kRva_HLKFNBHPPBC = 0xD1582A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPDBBHMBLEI_TypeDefinitionIndex = 82312u;
#pragma pack(push, 1)
class BPDBBHMBLEI : public ::BLLEONBDOMJ {
public:
    ::HBBCDNAHNMH* MPHCGNLJLBJ; // 0x28
    ::System::UInt32 MEDDOCEGILC; // 0x30
    ::UnityEngine::Vector3 LLCKDLOMGEO; // 0x34
    ::System::UInt32 MMEFHCADAHG; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1585A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDBBHMBLEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDBBHMBLEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BPDBBHMBLEI* (*)(::AGCPAMNLCGN*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD1580C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BPDBBHMBLEI* BPLPBPMEODA(::AGCPAMNLCGN* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDBBHMBLEI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BPDBBHMBLEI* (*)(::AGCPAMNLCGN*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDBBHMBLEI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GAILDDCMCHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAILDDCMCHP { static constexpr ::std::uintptr_t rva = 0xD158190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GAILDDCMCHP"; using Fn = Fn_GAILDDCMCHP; };
    ::System::Void GAILDDCMCHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDBBHMBLEI_GAILDDCMCHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDBBHMBLEI_GAILDDCMCHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAILDDCMCHP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HLKFNBHPPBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HLKFNBHPPBC { static constexpr ::std::uintptr_t rva = 0xD1582A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLKFNBHPPBC"; using Fn = Fn_HLKFNBHPPBC; };
    ::System::Void HLKFNBHPPBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDBBHMBLEI_HLKFNBHPPBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDBBHMBLEI_HLKFNBHPPBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPDBBHMBLEI) == 0x48, "BPDBBHMBLEI size mismatch");
static_assert(offsetof(BPDBBHMBLEI, MPHCGNLJLBJ) == 0x28, "BPDBBHMBLEI.MPHCGNLJLBJ offset mismatch");
static_assert(offsetof(BPDBBHMBLEI, MEDDOCEGILC) == 0x30, "BPDBBHMBLEI.MEDDOCEGILC offset mismatch");
static_assert(offsetof(BPDBBHMBLEI, LLCKDLOMGEO) == 0x34, "BPDBBHMBLEI.LLCKDLOMGEO offset mismatch");
static_assert(offsetof(BPDBBHMBLEI, MMEFHCADAHG) == 0x40, "BPDBBHMBLEI.MMEFHCADAHG offset mismatch");
UNITYSDK_DIAG_POP
