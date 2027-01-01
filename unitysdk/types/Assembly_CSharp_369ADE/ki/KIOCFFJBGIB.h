#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KIOCFFJBGIB_CTOR_OFFSET UNITYSDK_OFFSET(0xC3C4E20)
#define KIOCFFJBGIB_NBCOFKGJKKL_OFFSET UNITYSDK_OFFSET(0xC3C4E30)
#define KIOCFFJBGIB_GHJMNFCINCK_OFFSET UNITYSDK_OFFSET(0xC3C4E90)
#define KIOCFFJBGIB_IFCDGAIDFFB_OFFSET UNITYSDK_OFFSET(0xC3C4EF0)
#define KIOCFFJBGIB_COBIHAOLGLE_OFFSET UNITYSDK_OFFSET(0xC3C4F50)
#define KIOCFFJBGIB_FNEKMGABMJL_OFFSET UNITYSDK_OFFSET(0xC3C4FB0)
#define KIOCFFJBGIB_AGMDPGJCEIE_OFFSET UNITYSDK_OFFSET(0xC3C5010)
#define KIOCFFJBGIB_GDMONGEHOIK_OFFSET UNITYSDK_OFFSET(0xC3C5070)
#define KIOCFFJBGIB_NPJNODMDHNA_OFFSET UNITYSDK_OFFSET(0xC3C50D0)
#define KIOCFFJBGIB_PEBLIICOLAG_OFFSET UNITYSDK_OFFSET(0xC3C5130)
#define KIOCFFJBGIB_FDDPGKOANAA_OFFSET UNITYSDK_OFFSET(0xC3C5190)
#define KIOCFFJBGIB_APIODMGPPND_OFFSET UNITYSDK_OFFSET(0xC3C51F0)
#define KIOCFFJBGIB_AHHOKAMPBJC_OFFSET UNITYSDK_OFFSET(0xC3C5250)
#define KIOCFFJBGIB_NKCGCGBHLLI_OFFSET UNITYSDK_OFFSET(0xC3C52B0)
#define KIOCFFJBGIB_HOHBCPFKLGF_OFFSET UNITYSDK_OFFSET(0xC3C5310)
#define KIOCFFJBGIB_JJOFHPBKOKP_OFFSET UNITYSDK_OFFSET(0xC3C5370)
#define KIOCFFJBGIB_HHFNLLGJGMB_OFFSET UNITYSDK_OFFSET(0xC3C5380)
#define KIOCFFJBGIB_NLINEEABONG_OFFSET UNITYSDK_OFFSET(0xC3C5390)
#define KIOCFFJBGIB_GKMHEDHOLCD_OFFSET UNITYSDK_OFFSET(0xC3C53A0)

namespace offsets {
struct KIOCFFJBGIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82248u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3C4E20u;
    static constexpr ::std::uintptr_t kRva_NBCOFKGJKKL = 0xC3C4E30u;
    static constexpr ::std::uintptr_t kRva_GHJMNFCINCK = 0xC3C4E90u;
    static constexpr ::std::uintptr_t kRva_IFCDGAIDFFB = 0xC3C4EF0u;
    static constexpr ::std::uintptr_t kRva_COBIHAOLGLE = 0xC3C4F50u;
    static constexpr ::std::uintptr_t kRva_FNEKMGABMJL = 0xC3C4FB0u;
    static constexpr ::std::uintptr_t kRva_AGMDPGJCEIE = 0xC3C5010u;
    static constexpr ::std::uintptr_t kRva_GDMONGEHOIK = 0xC3C5070u;
    static constexpr ::std::uintptr_t kRva_NPJNODMDHNA = 0xC3C50D0u;
    static constexpr ::std::uintptr_t kRva_PEBLIICOLAG = 0xC3C5130u;
    static constexpr ::std::uintptr_t kRva_FDDPGKOANAA = 0xC3C5190u;
    static constexpr ::std::uintptr_t kRva_APIODMGPPND = 0xC3C51F0u;
    static constexpr ::std::uintptr_t kRva_AHHOKAMPBJC = 0xC3C5250u;
    static constexpr ::std::uintptr_t kRva_NKCGCGBHLLI = 0xC3C52B0u;
    static constexpr ::std::uintptr_t kRva_HOHBCPFKLGF = 0xC3C5310u;
    static constexpr ::std::uintptr_t kRva_JJOFHPBKOKP = 0xC3C5370u;
    static constexpr ::std::uintptr_t kRva_HHFNLLGJGMB = 0xC3C5380u;
    static constexpr ::std::uintptr_t kRva_NLINEEABONG = 0xC3C5390u;
    static constexpr ::std::uintptr_t kRva_GKMHEDHOLCD = 0xC3C53A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIOCFFJBGIB_TypeDefinitionIndex = 82248u;
#pragma pack(push, 1)
class KIOCFFJBGIB : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChenLingBattleAIConfig* IGHAHBNLIJA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingBattleAIConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3C4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChenLingBattleAIConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIOCFFJBGIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingBattleAIConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIOCFFJBGIB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBCOFKGJKKL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NBCOFKGJKKL { static constexpr ::std::uintptr_t rva = 0xC3C4E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBCOFKGJKKL"; using Fn = Fn_NBCOFKGJKKL; };
    ::System::Single NBCOFKGJKKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIOCFFJBGIB_NBCOFKGJKKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIOCFFJBGIB_NBCOFKGJKKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHJMNFCINCK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GHJMNFCINCK { static constexpr ::std::uintptr_t rva = 0xC3C4E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHJMNFCINCK"; using Fn = Fn_GHJMNFCINCK; };
    ::System::Single GHJMNFCINCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIOCFFJBGIB_GHJMNFCINCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIOCFFJBGIB_GHJMNFCINCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFCDGAIDFFB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IFCDGAIDFFB { static constexpr ::std::uintptr_t rva = 0xC3C4EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFCDGAIDFFB"; using Fn = Fn_IFCDGAIDFFB; };
    ::System::Single IFCDGAIDFFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIOCFFJBGIB_IFCDGAIDFFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIOCFFJBGIB_IFCDGAIDFFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COBIHAOLGLE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_COBIHAOLGLE { static constexpr ::std::uintptr_t rva = 0xC3C4F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COBIHAOLGLE"; using Fn = Fn_COBIHAOLGLE; };
    ::System::Single COBIHAOLGLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIOCFFJBGIB_COBIHAOLGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIOCFFJBGIB_COBIHAOLGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNEKMGABMJL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FNEKMGABMJL { static constexpr ::std::uintptr_t rva = 0xC3C4FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNEKMGABMJL"; using Fn = Fn_FNEKMGABMJL; };
    ::System::Single FNEKMGABMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIOCFFJBGIB_FNEKMGABMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIOCFFJBGIB_FNEKMGABMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGMDPGJCEIE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_AGMDPGJCEIE { static constexpr ::std::uintptr_t rva = 0xC3C5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGMDPGJCEIE"; using Fn = Fn_AGMDPGJCEIE; };
    ::System::Single AGMDPGJCEIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIOCFFJBGIB_AGMDPGJCEIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIOCFFJBGIB_AGMDPGJCEIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDMONGEHOIK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GDMONGEHOIK { static constexpr ::std::uintptr_t rva = 0xC3C5070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDMONGEHOIK"; using Fn = Fn_GDMONGEHOIK; };
    ::System::Single GDMONGEHOIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIOCFFJBGIB_GDMONGEHOIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIOCFFJBGIB_GDMONGEHOIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPJNODMDHNA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NPJNODMDHNA { static constexpr ::std::uintptr_t rva = 0xC3C50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPJNODMDHNA"; using Fn = Fn_NPJNODMDHNA; };
    ::System::Single NPJNODMDHNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIOCFFJBGIB_NPJNODMDHNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIOCFFJBGIB_NPJNODMDHNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PEBLIICOLAG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PEBLIICOLAG { static constexpr ::std::uintptr_t rva = 0xC3C5130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEBLIICOLAG"; using Fn = Fn_PEBLIICOLAG; };
    ::System::Single PEBLIICOLAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIOCFFJBGIB_PEBLIICOLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIOCFFJBGIB_PEBLIICOLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FDDPGKOANAA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FDDPGKOANAA { static constexpr ::std::uintptr_t rva = 0xC3C5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDDPGKOANAA"; using Fn = Fn_FDDPGKOANAA; };
    ::System::Single FDDPGKOANAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIOCFFJBGIB_FDDPGKOANAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIOCFFJBGIB_FDDPGKOANAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APIODMGPPND = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_APIODMGPPND { static constexpr ::std::uintptr_t rva = 0xC3C51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APIODMGPPND"; using Fn = Fn_APIODMGPPND; };
    ::System::Single APIODMGPPND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIOCFFJBGIB_APIODMGPPND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIOCFFJBGIB_APIODMGPPND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AHHOKAMPBJC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_AHHOKAMPBJC { static constexpr ::std::uintptr_t rva = 0xC3C5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHHOKAMPBJC"; using Fn = Fn_AHHOKAMPBJC; };
    ::System::Single AHHOKAMPBJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIOCFFJBGIB_AHHOKAMPBJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIOCFFJBGIB_AHHOKAMPBJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKCGCGBHLLI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NKCGCGBHLLI { static constexpr ::std::uintptr_t rva = 0xC3C52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKCGCGBHLLI"; using Fn = Fn_NKCGCGBHLLI; };
    ::System::Single NKCGCGBHLLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIOCFFJBGIB_NKCGCGBHLLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIOCFFJBGIB_NKCGCGBHLLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HOHBCPFKLGF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HOHBCPFKLGF { static constexpr ::std::uintptr_t rva = 0xC3C5310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOHBCPFKLGF"; using Fn = Fn_HOHBCPFKLGF; };
    ::System::Single HOHBCPFKLGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIOCFFJBGIB_HOHBCPFKLGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIOCFFJBGIB_HOHBCPFKLGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJOFHPBKOKP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JJOFHPBKOKP { static constexpr ::std::uintptr_t rva = 0xC3C5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJOFHPBKOKP"; using Fn = Fn_JJOFHPBKOKP; };
    ::System::Single JJOFHPBKOKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIOCFFJBGIB_JJOFHPBKOKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIOCFFJBGIB_JJOFHPBKOKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHFNLLGJGMB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HHFNLLGJGMB { static constexpr ::std::uintptr_t rva = 0xC3C5380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHFNLLGJGMB"; using Fn = Fn_HHFNLLGJGMB; };
    ::System::Single HHFNLLGJGMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIOCFFJBGIB_HHFNLLGJGMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIOCFFJBGIB_HHFNLLGJGMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLINEEABONG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NLINEEABONG { static constexpr ::std::uintptr_t rva = 0xC3C5390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLINEEABONG"; using Fn = Fn_NLINEEABONG; };
    ::System::Single NLINEEABONG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIOCFFJBGIB_NLINEEABONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIOCFFJBGIB_NLINEEABONG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKMHEDHOLCD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GKMHEDHOLCD { static constexpr ::std::uintptr_t rva = 0xC3C53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKMHEDHOLCD"; using Fn = Fn_GKMHEDHOLCD; };
    ::System::Single GKMHEDHOLCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIOCFFJBGIB_GKMHEDHOLCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIOCFFJBGIB_GKMHEDHOLCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIOCFFJBGIB) == 0x18, "KIOCFFJBGIB size mismatch");
static_assert(offsetof(KIOCFFJBGIB, IGHAHBNLIJA) == 0x10, "KIOCFFJBGIB.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
