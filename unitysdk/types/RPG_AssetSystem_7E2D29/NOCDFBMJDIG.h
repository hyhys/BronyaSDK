#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/ByteHash16.h"

#define NOCDFBMJDIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E475EB0)
#define NOCDFBMJDIG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E48DED0)
#define NOCDFBMJDIG_PFNDPAILDJP_OFFSET UNITYSDK_OFFSET(0x1E48DEC0)
#define NOCDFBMJDIG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E48E110)
#define NOCDFBMJDIG_CHDFPIMAEDD_OFFSET UNITYSDK_OFFSET(0x1E48E260)
#define NOCDFBMJDIG_HOBKJFMBIIE_OFFSET UNITYSDK_OFFSET(0x1E475FB0)
#define NOCDFBMJDIG_ANKNMPHKMCM_OFFSET UNITYSDK_OFFSET(0x1E48E6C0)
#define NOCDFBMJDIG_NKCDEAAKNGO_OFFSET UNITYSDK_OFFSET(0x1E48E740)
#define NOCDFBMJDIG_NPIMDHHIEHG_OFFSET UNITYSDK_OFFSET(0x1E48E7C0)
#define NOCDFBMJDIG_LOGFDCIOAGF_OFFSET UNITYSDK_OFFSET(0x1E48E820)
#define NOCDFBMJDIG_ODBILIAKBFD_OFFSET UNITYSDK_OFFSET(0x1E48E880)
#define NOCDFBMJDIG_LIHIGBNOCGN_OFFSET UNITYSDK_OFFSET(0x1E48E8E0)
#define NOCDFBMJDIG_KGGCBNJIGNP_OFFSET UNITYSDK_OFFSET(0x1E48E940)
#define NOCDFBMJDIG_IJNNDKCPNDH_OFFSET UNITYSDK_OFFSET(0x1E48E660)
#define NOCDFBMJDIG_FMNKCKACGLK_OFFSET UNITYSDK_OFFSET(0x1E48E440)
#define NOCDFBMJDIG_NNKGLICBMJH_OFFSET UNITYSDK_OFFSET(0x1E48E600)
#define NOCDFBMJDIG_AGJMIJEOPHJ_OFFSET UNITYSDK_OFFSET(0x1E48E9A0)
#define NOCDFBMJDIG_CNEEIMKFBJI_OFFSET UNITYSDK_OFFSET(0x1E48EB80)
#define NOCDFBMJDIG_GDPGDJNDPFK_OFFSET UNITYSDK_OFFSET(0x1E48E4F0)
#define NOCDFBMJDIG_LBLLCBMJJHD_OFFSET UNITYSDK_OFFSET(0x1E48EBE0)

namespace offsets {
struct NOCDFBMJDIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43168u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEPENCIBLDA = 0x10u;
    static constexpr ::std::size_t kField_EKEDLHLAILA = 0x18u;
    static constexpr ::std::size_t kField_DPHFNPAPKND = 0x20u;
    static constexpr ::std::size_t kField_DHEDJCAMMOO = 0x28u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x30u;
    static constexpr ::std::size_t kField_DCADNKPOOFO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E475EB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E48DED0u;
    static constexpr ::std::uintptr_t kRva_PFNDPAILDJP = 0x1E48DEC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E48E110u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CHDFPIMAEDD = 0x1E48E260u;
    static constexpr ::std::uintptr_t kRva_HOBKJFMBIIE = 0x1E475FB0u;
    static constexpr ::std::uintptr_t kRva_ANKNMPHKMCM = 0x1E48E6C0u;
    static constexpr ::std::uintptr_t kRva_NKCDEAAKNGO = 0x1E48E740u;
    static constexpr ::std::uintptr_t kRva_NPIMDHHIEHG = 0x1E48E7C0u;
    static constexpr ::std::uintptr_t kRva_LOGFDCIOAGF = 0x1E48E820u;
    static constexpr ::std::uintptr_t kRva_ODBILIAKBFD = 0x1E48E880u;
    static constexpr ::std::uintptr_t kRva_LIHIGBNOCGN = 0x1E48E8E0u;
    static constexpr ::std::uintptr_t kRva_KGGCBNJIGNP = 0x1E48E940u;
    static constexpr ::std::uintptr_t kRva_IJNNDKCPNDH = 0x1E48E660u;
    static constexpr ::std::uintptr_t kRva_FMNKCKACGLK = 0x1E48E440u;
    static constexpr ::std::uintptr_t kRva_NNKGLICBMJH = 0x1E48E600u;
    static constexpr ::std::uintptr_t kRva_AGJMIJEOPHJ = 0x1E48E9A0u;
    static constexpr ::std::uintptr_t kRva_CNEEIMKFBJI = 0x1E48EB80u;
    static constexpr ::std::uintptr_t kRva_GDPGDJNDPFK = 0x1E48E4F0u;
    static constexpr ::std::uintptr_t kRva_LBLLCBMJJHD = 0x1E48EBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOCDFBMJDIG_TypeDefinitionIndex = 43168u;
#pragma pack(push, 1)
class NOCDFBMJDIG : public ::Il2CppObject {
public:
    ::System::String* BEPENCIBLDA; // 0x10
    ::System::IO::MemoryMappedFiles::MemoryMappedFile* EKEDLHLAILA; // 0x18
    ::System::IO::MemoryMappedFiles::MemoryMappedViewAccessor* DPHFNPAPKND; // 0x20
    ::System::Int64 DHEDJCAMMOO; // 0x28
    ::System::Int64 BBFOLEOPPPL; // 0x30
    ::System::Byte* DCADNKPOOFO; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E475EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCDFBMJDIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCDFBMJDIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E48DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::IO::Stream* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCDFBMJDIG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCDFBMJDIG_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PFNDPAILDJP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PFNDPAILDJP { static constexpr ::std::uintptr_t rva = 0x1E48DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFNDPAILDJP"; using Fn = Fn_PFNDPAILDJP; };
    ::System::String* PFNDPAILDJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCDFBMJDIG_PFNDPAILDJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCDFBMJDIG_PFNDPAILDJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E48E110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCDFBMJDIG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCDFBMJDIG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CHDFPIMAEDD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CHDFPIMAEDD { static constexpr ::std::uintptr_t rva = 0x1E48E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHDFPIMAEDD"; using Fn = Fn_CHDFPIMAEDD; };
    ::System::String* CHDFPIMAEDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCDFBMJDIG_CHDFPIMAEDD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCDFBMJDIG_CHDFPIMAEDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HOBKJFMBIIE = ::ECPDFJJNDBI* (*)(void*, const ::MethodInfo*);
    struct Hook_HOBKJFMBIIE { static constexpr ::std::uintptr_t rva = 0x1E475FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBKJFMBIIE"; using Fn = Fn_HOBKJFMBIIE; };
    ::ECPDFJJNDBI* HOBKJFMBIIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCDFBMJDIG_HOBKJFMBIIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECPDFJJNDBI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCDFBMJDIG_HOBKJFMBIIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANKNMPHKMCM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ANKNMPHKMCM { static constexpr ::std::uintptr_t rva = 0x1E48E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANKNMPHKMCM"; using Fn = Fn_ANKNMPHKMCM; };
    ::System::Boolean ANKNMPHKMCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCDFBMJDIG_ANKNMPHKMCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCDFBMJDIG_ANKNMPHKMCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKCDEAAKNGO = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_NKCDEAAKNGO { static constexpr ::std::uintptr_t rva = 0x1E48E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKCDEAAKNGO"; using Fn = Fn_NKCDEAAKNGO; };
    ::System::Byte NKCDEAAKNGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCDFBMJDIG_NKCDEAAKNGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCDFBMJDIG_NKCDEAAKNGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPIMDHHIEHG = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_NPIMDHHIEHG { static constexpr ::std::uintptr_t rva = 0x1E48E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPIMDHHIEHG"; using Fn = Fn_NPIMDHHIEHG; };
    ::System::Double NPIMDHHIEHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCDFBMJDIG_NPIMDHHIEHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCDFBMJDIG_NPIMDHHIEHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LOGFDCIOAGF = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_LOGFDCIOAGF { static constexpr ::std::uintptr_t rva = 0x1E48E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOGFDCIOAGF"; using Fn = Fn_LOGFDCIOAGF; };
    ::System::Int16 LOGFDCIOAGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCDFBMJDIG_LOGFDCIOAGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCDFBMJDIG_LOGFDCIOAGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODBILIAKBFD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ODBILIAKBFD { static constexpr ::std::uintptr_t rva = 0x1E48E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODBILIAKBFD"; using Fn = Fn_ODBILIAKBFD; };
    ::System::Int32 ODBILIAKBFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCDFBMJDIG_ODBILIAKBFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCDFBMJDIG_ODBILIAKBFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LIHIGBNOCGN = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_LIHIGBNOCGN { static constexpr ::std::uintptr_t rva = 0x1E48E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIHIGBNOCGN"; using Fn = Fn_LIHIGBNOCGN; };
    ::System::Int64 LIHIGBNOCGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCDFBMJDIG_LIHIGBNOCGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCDFBMJDIG_LIHIGBNOCGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KGGCBNJIGNP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KGGCBNJIGNP { static constexpr ::std::uintptr_t rva = 0x1E48E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGGCBNJIGNP"; using Fn = Fn_KGGCBNJIGNP; };
    ::System::Single KGGCBNJIGNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCDFBMJDIG_KGGCBNJIGNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCDFBMJDIG_KGGCBNJIGNP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJNNDKCPNDH = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_IJNNDKCPNDH { static constexpr ::std::uintptr_t rva = 0x1E48E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJNNDKCPNDH"; using Fn = Fn_IJNNDKCPNDH; };
    ::System::UInt16 IJNNDKCPNDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCDFBMJDIG_IJNNDKCPNDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCDFBMJDIG_IJNNDKCPNDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMNKCKACGLK = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_FMNKCKACGLK { static constexpr ::std::uintptr_t rva = 0x1E48E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMNKCKACGLK"; using Fn = Fn_FMNKCKACGLK; };
    ::System::UInt16 FMNKCKACGLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCDFBMJDIG_FMNKCKACGLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCDFBMJDIG_FMNKCKACGLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NNKGLICBMJH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NNKGLICBMJH { static constexpr ::std::uintptr_t rva = 0x1E48E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNKGLICBMJH"; using Fn = Fn_NNKGLICBMJH; };
    ::System::UInt32 NNKGLICBMJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCDFBMJDIG_NNKGLICBMJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCDFBMJDIG_NNKGLICBMJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGJMIJEOPHJ = ::RPG::Client::ByteHash16 (*)(void*, const ::MethodInfo*);
    struct Hook_AGJMIJEOPHJ { static constexpr ::std::uintptr_t rva = 0x1E48E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGJMIJEOPHJ"; using Fn = Fn_AGJMIJEOPHJ; };
    ::RPG::Client::ByteHash16 AGJMIJEOPHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCDFBMJDIG_AGJMIJEOPHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ByteHash16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCDFBMJDIG_AGJMIJEOPHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNEEIMKFBJI = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_CNEEIMKFBJI { static constexpr ::std::uintptr_t rva = 0x1E48EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNEEIMKFBJI"; using Fn = Fn_CNEEIMKFBJI; };
    ::System::UInt64 CNEEIMKFBJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCDFBMJDIG_CNEEIMKFBJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCDFBMJDIG_CNEEIMKFBJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDPGDJNDPFK = ::System::Void (*)(void*, ::ECPDFJJNDBI*, const ::MethodInfo*);
    struct Hook_GDPGDJNDPFK { static constexpr ::std::uintptr_t rva = 0x1E48E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDPGDJNDPFK"; using Fn = Fn_GDPGDJNDPFK; };
    ::System::Void GDPGDJNDPFK(::ECPDFJJNDBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCDFBMJDIG_GDPGDJNDPFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECPDFJJNDBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCDFBMJDIG_GDPGDJNDPFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBLLCBMJJHD = ::Il2CppArray<::NALGGFHJEBB*>* (*)(void*, ::ECPDFJJNDBI*, const ::MethodInfo*);
    struct Hook_LBLLCBMJJHD { static constexpr ::std::uintptr_t rva = 0x1E48EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBLLCBMJJHD"; using Fn = Fn_LBLLCBMJJHD; };
    ::Il2CppArray<::NALGGFHJEBB*>* LBLLCBMJJHD(::ECPDFJJNDBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOCDFBMJDIG_LBLLCBMJJHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::NALGGFHJEBB*>* (*)(void*, ::ECPDFJJNDBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOCDFBMJDIG_LBLLCBMJJHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOCDFBMJDIG) == 0x40, "NOCDFBMJDIG size mismatch");
static_assert(offsetof(NOCDFBMJDIG, BEPENCIBLDA) == 0x10, "NOCDFBMJDIG.BEPENCIBLDA offset mismatch");
static_assert(offsetof(NOCDFBMJDIG, EKEDLHLAILA) == 0x18, "NOCDFBMJDIG.EKEDLHLAILA offset mismatch");
static_assert(offsetof(NOCDFBMJDIG, DPHFNPAPKND) == 0x20, "NOCDFBMJDIG.DPHFNPAPKND offset mismatch");
static_assert(offsetof(NOCDFBMJDIG, DHEDJCAMMOO) == 0x28, "NOCDFBMJDIG.DHEDJCAMMOO offset mismatch");
static_assert(offsetof(NOCDFBMJDIG, BBFOLEOPPPL) == 0x30, "NOCDFBMJDIG.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(NOCDFBMJDIG, DCADNKPOOFO) == 0x38, "NOCDFBMJDIG.DCADNKPOOFO offset mismatch");
UNITYSDK_DIAG_POP
