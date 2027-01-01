#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ag/AGNDOBLEOLK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ao/AOBLMNMMOCJ.h"

#define DJIAOKIACEC_DNGLAGMFALA_OFFSET UNITYSDK_OFFSET(0x11020E70)
#define DJIAOKIACEC_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0x11021070)
#define DJIAOKIACEC_CHCANKOIGDP_OFFSET UNITYSDK_OFFSET(0x11021C60)
#define DJIAOKIACEC_DOPPMELJAFI_OFFSET UNITYSDK_OFFSET(0x11021470)
#define DJIAOKIACEC_JNPBPAJHDKB_OFFSET UNITYSDK_OFFSET(0x11021D80)
#define DJIAOKIACEC_OLOOMEMBFNE_OFFSET UNITYSDK_OFFSET(0x11022430)
#define DJIAOKIACEC_EKOMFALPALA_OFFSET UNITYSDK_OFFSET(0x11021F50)
#define DJIAOKIACEC_BDEGHCLBILE_OFFSET UNITYSDK_OFFSET(0x11021EB0)
#define DJIAOKIACEC_LPNFNNDLAMG_OFFSET UNITYSDK_OFFSET(0x11020F60)
#define DJIAOKIACEC_FECGCIAKLCJ_OFFSET UNITYSDK_OFFSET(0x11022620)
#define DJIAOKIACEC_JIGILFOHCAH_OFFSET UNITYSDK_OFFSET(0x11022680)
#define DJIAOKIACEC_CAELMBGGDBG_OFFSET UNITYSDK_OFFSET(0x11022AC0)
#define DJIAOKIACEC_FFMIALOIIEI_OFFSET UNITYSDK_OFFSET(0x110218E0)
#define DJIAOKIACEC_GEAEHCCNNOF_OFFSET UNITYSDK_OFFSET(0x11021280)
#define DJIAOKIACEC_MAPCJBMHJGN_OFFSET UNITYSDK_OFFSET(0x11022DD0)
#define DJIAOKIACEC_HOCMOCBMJMF_OFFSET UNITYSDK_OFFSET(0x11023280)
#define DJIAOKIACEC_BMNJDDDGIIG_OFFSET UNITYSDK_OFFSET(0x11023420)
#define DJIAOKIACEC_HCKDPEBEOMN_OFFSET UNITYSDK_OFFSET(0x110236C0)
#define DJIAOKIACEC_PPLGHGOJODL_OFFSET UNITYSDK_OFFSET(0x11021CE0)

namespace offsets {
struct DJIAOKIACEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86004u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KHFJFEMKMAD = 0x3CB90u;
    static constexpr ::std::uintptr_t kRva_DNGLAGMFALA = 0x11020E70u;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0x11021070u;
    static constexpr ::std::uintptr_t kRva_CHCANKOIGDP = 0x11021C60u;
    static constexpr ::std::uintptr_t kRva_DOPPMELJAFI = 0x11021470u;
    static constexpr ::std::uintptr_t kRva_JNPBPAJHDKB = 0x11021D80u;
    static constexpr ::std::uintptr_t kRva_OLOOMEMBFNE = 0x11022430u;
    static constexpr ::std::uintptr_t kRva_EKOMFALPALA = 0x11021F50u;
    static constexpr ::std::uintptr_t kRva_BDEGHCLBILE = 0x11021EB0u;
    static constexpr ::std::uintptr_t kRva_LPNFNNDLAMG = 0x11020F60u;
    static constexpr ::std::uintptr_t kRva_FECGCIAKLCJ = 0x11022620u;
    static constexpr ::std::uintptr_t kRva_JIGILFOHCAH = 0x11022680u;
    static constexpr ::std::uintptr_t kRva_CAELMBGGDBG = 0x11022AC0u;
    static constexpr ::std::uintptr_t kRva_FFMIALOIIEI = 0x110218E0u;
    static constexpr ::std::uintptr_t kRva_GEAEHCCNNOF = 0x11021280u;
    static constexpr ::std::uintptr_t kRva_MAPCJBMHJGN = 0x11022DD0u;
    static constexpr ::std::uintptr_t kRva_HOCMOCBMJMF = 0x11023280u;
    static constexpr ::std::uintptr_t kRva_BMNJDDDGIIG = 0x11023420u;
    static constexpr ::std::uintptr_t kRva_HCKDPEBEOMN = 0x110236C0u;
    static constexpr ::std::uintptr_t kRva_PPLGHGOJODL = 0x11021CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJIAOKIACEC_TypeDefinitionIndex = 86004u;
#pragma pack(push, 1)
class DJIAOKIACEC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::AOBLMNMMOCJ>** StaticGet_KHFJFEMKMAD() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::AOBLMNMMOCJ>**>(::Il2CppClass::GetStaticFieldFromIndex(DJIAOKIACEC_TypeDefinitionIndex, 0x3CB90u));
    }
    using Fn_DNGLAGMFALA = ::System::Boolean (*)(::NONNLPDBNAL*, const ::MethodInfo*);
    struct Hook_DNGLAGMFALA { static constexpr ::std::uintptr_t rva = 0x11020E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNGLAGMFALA"; using Fn = Fn_DNGLAGMFALA; };
    static ::System::Boolean DNGLAGMFALA(::NONNLPDBNAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIAOKIACEC_DNGLAGMFALA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NONNLPDBNAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIAOKIACEC_DNGLAGMFALA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KHJNHDOJDDP = ::AGNDOBLEOLK (*)(::OKIBCDEFAAM*, ::NONNLPDBNAL*, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0x11021070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    static ::AGNDOBLEOLK KHJNHDOJDDP(::OKIBCDEFAAM* a1, ::NONNLPDBNAL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIAOKIACEC_KHJNHDOJDDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AGNDOBLEOLK (*)(::OKIBCDEFAAM*, ::NONNLPDBNAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIAOKIACEC_KHJNHDOJDDP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CHCANKOIGDP = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CHCANKOIGDP { static constexpr ::std::uintptr_t rva = 0x11021C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHCANKOIGDP"; using Fn = Fn_CHCANKOIGDP; };
    static ::System::Boolean CHCANKOIGDP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIAOKIACEC_CHCANKOIGDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIAOKIACEC_CHCANKOIGDP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DOPPMELJAFI = ::AGNDOBLEOLK (*)(::OKIBCDEFAAM*, ::NONNLPDBNAL*, ::AOBLMNMMOCJ, const ::MethodInfo*);
    struct Hook_DOPPMELJAFI { static constexpr ::std::uintptr_t rva = 0x11021470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOPPMELJAFI"; using Fn = Fn_DOPPMELJAFI; };
    static ::AGNDOBLEOLK DOPPMELJAFI(::OKIBCDEFAAM* a1, ::NONNLPDBNAL* a2, ::AOBLMNMMOCJ a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIAOKIACEC_DOPPMELJAFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AGNDOBLEOLK (*)(::OKIBCDEFAAM*, ::NONNLPDBNAL*, ::AOBLMNMMOCJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIAOKIACEC_DOPPMELJAFI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JNPBPAJHDKB = ::System::Boolean (*)(::OKIBCDEFAAM*, ::NONNLPDBNAL*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_JNPBPAJHDKB { static constexpr ::std::uintptr_t rva = 0x11021D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNPBPAJHDKB"; using Fn = Fn_JNPBPAJHDKB; };
    static ::System::Boolean JNPBPAJHDKB(::OKIBCDEFAAM* a1, ::NONNLPDBNAL* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIAOKIACEC_JNPBPAJHDKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OKIBCDEFAAM*, ::NONNLPDBNAL*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIAOKIACEC_JNPBPAJHDKB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OLOOMEMBFNE = ::OKIBCDEFAAM* (*)(::LMOMCJICPKP*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*);
    struct Hook_OLOOMEMBFNE { static constexpr ::std::uintptr_t rva = 0x11022430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLOOMEMBFNE"; using Fn = Fn_OLOOMEMBFNE; };
    static ::OKIBCDEFAAM* OLOOMEMBFNE(::LMOMCJICPKP* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIAOKIACEC_OLOOMEMBFNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::LMOMCJICPKP*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIAOKIACEC_OLOOMEMBFNE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EKOMFALPALA = ::System::Boolean (*)(::NONNLPDBNAL*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_EKOMFALPALA { static constexpr ::std::uintptr_t rva = 0x11021F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKOMFALPALA"; using Fn = Fn_EKOMFALPALA; };
    static ::System::Boolean EKOMFALPALA(::NONNLPDBNAL* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIAOKIACEC_EKOMFALPALA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NONNLPDBNAL*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIAOKIACEC_EKOMFALPALA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BDEGHCLBILE = ::System::Int32 (*)(::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_BDEGHCLBILE { static constexpr ::std::uintptr_t rva = 0x11021EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDEGHCLBILE"; using Fn = Fn_BDEGHCLBILE; };
    static ::System::Int32 BDEGHCLBILE(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIAOKIACEC_BDEGHCLBILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIAOKIACEC_BDEGHCLBILE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LPNFNNDLAMG = ::System::Boolean (*)(::System::UInt32, ::AOBLMNMMOCJ*, const ::MethodInfo*);
    struct Hook_LPNFNNDLAMG { static constexpr ::std::uintptr_t rva = 0x11020F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPNFNNDLAMG"; using Fn = Fn_LPNFNNDLAMG; };
    static ::System::Boolean LPNFNNDLAMG(::System::UInt32 a1, ::AOBLMNMMOCJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIAOKIACEC_LPNFNNDLAMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::AOBLMNMMOCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIAOKIACEC_LPNFNNDLAMG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FECGCIAKLCJ = ::Il2CppDictionary<::System::UInt32, ::AOBLMNMMOCJ>* (*)(const ::MethodInfo*);
    struct Hook_FECGCIAKLCJ { static constexpr ::std::uintptr_t rva = 0x11022620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FECGCIAKLCJ"; using Fn = Fn_FECGCIAKLCJ; };
    static ::Il2CppDictionary<::System::UInt32, ::AOBLMNMMOCJ>* FECGCIAKLCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIAOKIACEC_FECGCIAKLCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::AOBLMNMMOCJ>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIAOKIACEC_FECGCIAKLCJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JIGILFOHCAH = ::Il2CppDictionary<::System::UInt32, ::AOBLMNMMOCJ>* (*)(const ::MethodInfo*);
    struct Hook_JIGILFOHCAH { static constexpr ::std::uintptr_t rva = 0x11022680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIGILFOHCAH"; using Fn = Fn_JIGILFOHCAH; };
    static ::Il2CppDictionary<::System::UInt32, ::AOBLMNMMOCJ>* JIGILFOHCAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIAOKIACEC_JIGILFOHCAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::AOBLMNMMOCJ>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIAOKIACEC_JIGILFOHCAH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CAELMBGGDBG = ::System::Void (*)(::Il2CppObject*, ::System::UInt32, ::RPG::Client::DiceyDungeon::DiceyDungeonInGameDescriptionParamMode, ::System::Int32, const ::MethodInfo*);
    struct Hook_CAELMBGGDBG { static constexpr ::std::uintptr_t rva = 0x11022AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAELMBGGDBG"; using Fn = Fn_CAELMBGGDBG; };
    static ::System::Void CAELMBGGDBG(::Il2CppObject* a1, ::System::UInt32 a2, ::RPG::Client::DiceyDungeon::DiceyDungeonInGameDescriptionParamMode a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIAOKIACEC_CAELMBGGDBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::UInt32, ::RPG::Client::DiceyDungeon::DiceyDungeonInGameDescriptionParamMode, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIAOKIACEC_CAELMBGGDBG_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FFMIALOIIEI = ::AGNDOBLEOLK (*)(::OKIBCDEFAAM*, ::NONNLPDBNAL*, const ::MethodInfo*);
    struct Hook_FFMIALOIIEI { static constexpr ::std::uintptr_t rva = 0x110218E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFMIALOIIEI"; using Fn = Fn_FFMIALOIIEI; };
    static ::AGNDOBLEOLK FFMIALOIIEI(::OKIBCDEFAAM* a1, ::NONNLPDBNAL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIAOKIACEC_FFMIALOIIEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AGNDOBLEOLK (*)(::OKIBCDEFAAM*, ::NONNLPDBNAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIAOKIACEC_FFMIALOIIEI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GEAEHCCNNOF = ::AGNDOBLEOLK (*)(::OKIBCDEFAAM*, ::NONNLPDBNAL*, const ::MethodInfo*);
    struct Hook_GEAEHCCNNOF { static constexpr ::std::uintptr_t rva = 0x11021280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEAEHCCNNOF"; using Fn = Fn_GEAEHCCNNOF; };
    static ::AGNDOBLEOLK GEAEHCCNNOF(::OKIBCDEFAAM* a1, ::NONNLPDBNAL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIAOKIACEC_GEAEHCCNNOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AGNDOBLEOLK (*)(::OKIBCDEFAAM*, ::NONNLPDBNAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIAOKIACEC_GEAEHCCNNOF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MAPCJBMHJGN = ::System::Boolean (*)(::OKIBCDEFAAM*, ::NONNLPDBNAL*, const ::MethodInfo*);
    struct Hook_MAPCJBMHJGN { static constexpr ::std::uintptr_t rva = 0x11022DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAPCJBMHJGN"; using Fn = Fn_MAPCJBMHJGN; };
    static ::System::Boolean MAPCJBMHJGN(::OKIBCDEFAAM* a1, ::NONNLPDBNAL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIAOKIACEC_MAPCJBMHJGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OKIBCDEFAAM*, ::NONNLPDBNAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIAOKIACEC_MAPCJBMHJGN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HOCMOCBMJMF = ::AGNDOBLEOLK (*)(::OKIBCDEFAAM*, ::AGNDOBLEOLK, ::System::Int32, const ::MethodInfo*);
    struct Hook_HOCMOCBMJMF { static constexpr ::std::uintptr_t rva = 0x11023280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOCMOCBMJMF"; using Fn = Fn_HOCMOCBMJMF; };
    static ::AGNDOBLEOLK HOCMOCBMJMF(::OKIBCDEFAAM* a1, ::AGNDOBLEOLK a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIAOKIACEC_HOCMOCBMJMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AGNDOBLEOLK (*)(::OKIBCDEFAAM*, ::AGNDOBLEOLK, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIAOKIACEC_HOCMOCBMJMF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BMNJDDDGIIG = ::Il2CppObject* (*)(::OKIBCDEFAAM*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BMNJDDDGIIG { static constexpr ::std::uintptr_t rva = 0x11023420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMNJDDDGIIG"; using Fn = Fn_BMNJDDDGIIG; };
    static ::Il2CppObject* BMNJDDDGIIG(::OKIBCDEFAAM* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIAOKIACEC_BMNJDDDGIIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::OKIBCDEFAAM*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIAOKIACEC_BMNJDDDGIIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HCKDPEBEOMN = ::System::String* (*)(::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_HCKDPEBEOMN { static constexpr ::std::uintptr_t rva = 0x110236C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCKDPEBEOMN"; using Fn = Fn_HCKDPEBEOMN; };
    static ::System::String* HCKDPEBEOMN(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIAOKIACEC_HCKDPEBEOMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIAOKIACEC_HCKDPEBEOMN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PPLGHGOJODL = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_PPLGHGOJODL { static constexpr ::std::uintptr_t rva = 0x11021CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPLGHGOJODL"; using Fn = Fn_PPLGHGOJODL; };
    static ::System::String* PPLGHGOJODL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJIAOKIACEC_PPLGHGOJODL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJIAOKIACEC_PPLGHGOJODL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJIAOKIACEC) == 0x10, "DJIAOKIACEC size mismatch");
UNITYSDK_DIAG_POP
