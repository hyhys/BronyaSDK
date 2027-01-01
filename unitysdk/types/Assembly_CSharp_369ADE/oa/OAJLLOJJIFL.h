#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sp/SpecialVisionUseType.h"

#define OAJLLOJJIFL_CTOR_OFFSET UNITYSDK_OFFSET(0xCDED6B0)
#define OAJLLOJJIFL_MDBNBNOPJIA_OFFSET UNITYSDK_OFFSET(0xCDED6D0)
#define OAJLLOJJIFL_ALMDNILFDHK_OFFSET UNITYSDK_OFFSET(0xCDED760)
#define OAJLLOJJIFL_LFODHGBCCHF_OFFSET UNITYSDK_OFFSET(0xCDED7C0)
#define OAJLLOJJIFL_EHLNNODKKDJ_OFFSET UNITYSDK_OFFSET(0xCDED890)
#define OAJLLOJJIFL_IPBNDIPOGGE_OFFSET UNITYSDK_OFFSET(0xCDED8D0)
#define OAJLLOJJIFL_FGICFILHMFA_OFFSET UNITYSDK_OFFSET(0xCDED910)
#define OAJLLOJJIFL_FGICNJPNNCB_OFFSET UNITYSDK_OFFSET(0xCDED960)
#define OAJLLOJJIFL_IJCHBCGOIII_OFFSET UNITYSDK_OFFSET(0xCDED970)

namespace offsets {
struct OAJLLOJJIFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63475u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNALEMBOBFE = 0x10u;
    static constexpr ::std::size_t kField_LOEOFAHDCDL = 0x14u;
    static constexpr ::std::size_t kField_GCCNCAOOEHF = 0x18u;
    static constexpr ::std::size_t kField_AAJJFNLONHE = 0x1Cu;
    static constexpr ::std::size_t kField_BKFIOOHCNEG = 0x20u;
    static constexpr ::std::size_t kField_ELEGFCENBGP = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDED6B0u;
    static constexpr ::std::uintptr_t kRva_MDBNBNOPJIA = 0xCDED6D0u;
    static constexpr ::std::uintptr_t kRva_ALMDNILFDHK = 0xCDED760u;
    static constexpr ::std::uintptr_t kRva_LFODHGBCCHF = 0xCDED7C0u;
    static constexpr ::std::uintptr_t kRva_EHLNNODKKDJ = 0xCDED890u;
    static constexpr ::std::uintptr_t kRva_IPBNDIPOGGE = 0xCDED8D0u;
    static constexpr ::std::uintptr_t kRva_FGICFILHMFA = 0xCDED910u;
    static constexpr ::std::uintptr_t kRva_FGICNJPNNCB = 0xCDED960u;
    static constexpr ::std::uintptr_t kRva_IJCHBCGOIII = 0xCDED970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAJLLOJJIFL_TypeDefinitionIndex = 63475u;
#pragma pack(push, 1)
class OAJLLOJJIFL : public ::Il2CppObject {
public:
    ::System::Boolean HNALEMBOBFE; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 LOEOFAHDCDL; // 0x14
    ::System::Single GCCNCAOOEHF; // 0x18
    ::System::Int32 AAJJFNLONHE; // 0x1C
    ::RPG::Client::SpecialVisionUseType BKFIOOHCNEG; // 0x20
    ::System::Single ELEGFCENBGP; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::SpecialVisionUseType, ::System::Int32, ::System::Int32, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDED6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::SpecialVisionUseType a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAJLLOJJIFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SpecialVisionUseType, ::System::Int32, ::System::Int32, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAJLLOJJIFL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MDBNBNOPJIA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MDBNBNOPJIA { static constexpr ::std::uintptr_t rva = 0xCDED6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDBNBNOPJIA"; using Fn = Fn_MDBNBNOPJIA; };
    ::System::Boolean MDBNBNOPJIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAJLLOJJIFL_MDBNBNOPJIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAJLLOJJIFL_MDBNBNOPJIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ALMDNILFDHK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ALMDNILFDHK { static constexpr ::std::uintptr_t rva = 0xCDED760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALMDNILFDHK"; using Fn = Fn_ALMDNILFDHK; };
    ::System::Void ALMDNILFDHK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAJLLOJJIFL_ALMDNILFDHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAJLLOJJIFL_ALMDNILFDHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFODHGBCCHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFODHGBCCHF { static constexpr ::std::uintptr_t rva = 0xCDED7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFODHGBCCHF"; using Fn = Fn_LFODHGBCCHF; };
    ::System::Void LFODHGBCCHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAJLLOJJIFL_LFODHGBCCHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAJLLOJJIFL_LFODHGBCCHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHLNNODKKDJ = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_EHLNNODKKDJ { static constexpr ::std::uintptr_t rva = 0xCDED890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHLNNODKKDJ"; using Fn = Fn_EHLNNODKKDJ; };
    ::System::Int32 EHLNNODKKDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAJLLOJJIFL_EHLNNODKKDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAJLLOJJIFL_EHLNNODKKDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IPBNDIPOGGE = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IPBNDIPOGGE { static constexpr ::std::uintptr_t rva = 0xCDED8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPBNDIPOGGE"; using Fn = Fn_IPBNDIPOGGE; };
    ::System::Int32 IPBNDIPOGGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAJLLOJJIFL_IPBNDIPOGGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAJLLOJJIFL_IPBNDIPOGGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGICFILHMFA = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FGICFILHMFA { static constexpr ::std::uintptr_t rva = 0xCDED910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGICFILHMFA"; using Fn = Fn_FGICFILHMFA; };
    ::System::Void FGICFILHMFA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAJLLOJJIFL_FGICFILHMFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAJLLOJJIFL_FGICFILHMFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGICNJPNNCB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FGICNJPNNCB { static constexpr ::std::uintptr_t rva = 0xCDED960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGICNJPNNCB"; using Fn = Fn_FGICNJPNNCB; };
    ::System::Boolean FGICNJPNNCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAJLLOJJIFL_FGICNJPNNCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAJLLOJJIFL_FGICNJPNNCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJCHBCGOIII = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IJCHBCGOIII { static constexpr ::std::uintptr_t rva = 0xCDED970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJCHBCGOIII"; using Fn = Fn_IJCHBCGOIII; };
    ::System::Void IJCHBCGOIII(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAJLLOJJIFL_IJCHBCGOIII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAJLLOJJIFL_IJCHBCGOIII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAJLLOJJIFL) == 0x28, "OAJLLOJJIFL size mismatch");
static_assert(offsetof(OAJLLOJJIFL, HNALEMBOBFE) == 0x10, "OAJLLOJJIFL.HNALEMBOBFE offset mismatch");
static_assert(offsetof(OAJLLOJJIFL, LOEOFAHDCDL) == 0x14, "OAJLLOJJIFL.LOEOFAHDCDL offset mismatch");
static_assert(offsetof(OAJLLOJJIFL, GCCNCAOOEHF) == 0x18, "OAJLLOJJIFL.GCCNCAOOEHF offset mismatch");
static_assert(offsetof(OAJLLOJJIFL, AAJJFNLONHE) == 0x1C, "OAJLLOJJIFL.AAJJFNLONHE offset mismatch");
static_assert(offsetof(OAJLLOJJIFL, BKFIOOHCNEG) == 0x20, "OAJLLOJJIFL.BKFIOOHCNEG offset mismatch");
static_assert(offsetof(OAJLLOJJIFL, ELEGFCENBGP) == 0x24, "OAJLLOJJIFL.ELEGFCENBGP offset mismatch");
UNITYSDK_DIAG_POP
