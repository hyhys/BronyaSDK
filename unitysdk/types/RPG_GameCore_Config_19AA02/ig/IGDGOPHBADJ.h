#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGDGOPHBADJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EF75740)
#define IGDGOPHBADJ_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EF744D0)
#define IGDGOPHBADJ_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EF74780)
#define IGDGOPHBADJ_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EF747E0)
#define IGDGOPHBADJ_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EF74910)
#define IGDGOPHBADJ_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EF74B20)
#define IGDGOPHBADJ_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EF74550)
#define IGDGOPHBADJ_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EF74B60)
#define IGDGOPHBADJ_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EF74BF0)
#define IGDGOPHBADJ_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EF74C90)
#define IGDGOPHBADJ_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EF74D30)
#define IGDGOPHBADJ_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EF74D80)
#define IGDGOPHBADJ_PJOPCJMOHJG_OFFSET UNITYSDK_OFFSET(0x1EF75100)
#define IGDGOPHBADJ_HFBAFEEPOLN_OFFSET UNITYSDK_OFFSET(0x1EF756B0)
#define IGDGOPHBADJ_HIHCFCDFMPF_OFFSET UNITYSDK_OFFSET(0x1EF751F0)

namespace offsets {
struct IGDGOPHBADJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14600u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MPCODIGIBGL = 0xEDD0u;
    static constexpr ::std::uint32_t kStatic_EHNHPCGDOIO = 0xEDD8u;
    static constexpr ::std::uint32_t kStatic_JHPLPOEEIFE = 0xEDE0u;
    static constexpr ::std::uint32_t kStatic_MJPADFPPNNN = 0xEDE8u;
    static constexpr ::std::uint32_t kStatic_GDMLAIBCKIP = 0x5580u;
    static constexpr ::std::uint32_t kStatic_AHBLLGCADBB = 0x5581u;
    static constexpr ::std::uint32_t kStatic_LINNHMPNCJG = 0x5582u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EF75740u;
    static constexpr ::std::uintptr_t kRva_POIJCHCCDMH = 0x1EF744D0u;
    static constexpr ::std::uintptr_t kRva_LGELIIPIDEC = 0x1EF74780u;
    static constexpr ::std::uintptr_t kRva_FPHGMAMDFHE = 0x1EF747E0u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0x1EF74910u;
    static constexpr ::std::uintptr_t kRva_ANPPJFBBJFP = 0x1EF74B20u;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x1EF74550u;
    static constexpr ::std::uintptr_t kRva_KACCGMCPAFN = 0x1EF74B60u;
    static constexpr ::std::uintptr_t kRva_PKPJFCDOFML = 0x1EF74BF0u;
    static constexpr ::std::uintptr_t kRva_DDLFGAJGKAO = 0x1EF74C90u;
    static constexpr ::std::uintptr_t kRva_ICLCFODNNAE = 0x1EF74D30u;
    static constexpr ::std::uintptr_t kRva_KAAIFCHAOLA = 0x1EF74D80u;
    static constexpr ::std::uintptr_t kRva_PJOPCJMOHJG = 0x1EF75100u;
    static constexpr ::std::uintptr_t kRva_HFBAFEEPOLN = 0x1EF756B0u;
    static constexpr ::std::uintptr_t kRva_HIHCFCDFMPF = 0x1EF751F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGDGOPHBADJ_TypeDefinitionIndex = 14600u;
#pragma pack(push, 1)
class IGDGOPHBADJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MPCODIGIBGL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IGDGOPHBADJ_TypeDefinitionIndex, 0xEDD0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MazePuzzleOrigamiRow*>** StaticGet_EHNHPCGDOIO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MazePuzzleOrigamiRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(IGDGOPHBADJ_TypeDefinitionIndex, 0xEDD8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(IGDGOPHBADJ_TypeDefinitionIndex, 0xEDE0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::GameCore::MazePuzzleOrigamiRow*>*>** StaticGet_MJPADFPPNNN() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::GameCore::MazePuzzleOrigamiRow*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(IGDGOPHBADJ_TypeDefinitionIndex, 0xEDE8u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_GDMLAIBCKIP() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(IGDGOPHBADJ_TypeDefinitionIndex, 0x5580u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_AHBLLGCADBB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(IGDGOPHBADJ_TypeDefinitionIndex, 0x5581u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_LINNHMPNCJG() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(IGDGOPHBADJ_TypeDefinitionIndex, 0x5582u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EF75740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGOPHBADJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGOPHBADJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_POIJCHCCDMH = ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MazePuzzleOrigamiRow*>* (*)(const ::MethodInfo*);
    struct Hook_POIJCHCCDMH { static constexpr ::std::uintptr_t rva = 0x1EF744D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POIJCHCCDMH"; using Fn = Fn_POIJCHCCDMH; };
    static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MazePuzzleOrigamiRow*>* POIJCHCCDMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGOPHBADJ_POIJCHCCDMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MazePuzzleOrigamiRow*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGOPHBADJ_POIJCHCCDMH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LGELIIPIDEC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LGELIIPIDEC { static constexpr ::std::uintptr_t rva = 0x1EF74780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGELIIPIDEC"; using Fn = Fn_LGELIIPIDEC; };
    static ::System::Boolean LGELIIPIDEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGOPHBADJ_LGELIIPIDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGOPHBADJ_LGELIIPIDEC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FPHGMAMDFHE = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_FPHGMAMDFHE { static constexpr ::std::uintptr_t rva = 0x1EF747E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHGMAMDFHE"; using Fn = Fn_FPHGMAMDFHE; };
    static ::Il2CppObject* FPHGMAMDFHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGOPHBADJ_FPHGMAMDFHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGOPHBADJ_FPHGMAMDFHE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::RPG::GameCore::MazePuzzleOrigamiRow* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0x1EF74910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    static ::RPG::GameCore::MazePuzzleOrigamiRow* LMBKNCAIDLC(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGOPHBADJ_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazePuzzleOrigamiRow* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGOPHBADJ_LMBKNCAIDLC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ANPPJFBBJFP = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ANPPJFBBJFP { static constexpr ::std::uintptr_t rva = 0x1EF74B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANPPJFBBJFP"; using Fn = Fn_ANPPJFBBJFP; };
    static ::System::Boolean ANPPJFBBJFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGOPHBADJ_ANPPJFBBJFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGOPHBADJ_ANPPJFBBJFP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FCMDLFKMBMH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x1EF74550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    static ::System::Void FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGOPHBADJ_FCMDLFKMBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGOPHBADJ_FCMDLFKMBMH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KACCGMCPAFN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KACCGMCPAFN { static constexpr ::std::uintptr_t rva = 0x1EF74B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KACCGMCPAFN"; using Fn = Fn_KACCGMCPAFN; };
    static ::System::Void KACCGMCPAFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGOPHBADJ_KACCGMCPAFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGOPHBADJ_KACCGMCPAFN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PKPJFCDOFML = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PKPJFCDOFML { static constexpr ::std::uintptr_t rva = 0x1EF74BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKPJFCDOFML"; using Fn = Fn_PKPJFCDOFML; };
    static ::System::Void PKPJFCDOFML(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGOPHBADJ_PKPJFCDOFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGOPHBADJ_PKPJFCDOFML_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DDLFGAJGKAO = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DDLFGAJGKAO { static constexpr ::std::uintptr_t rva = 0x1EF74C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLFGAJGKAO"; using Fn = Fn_DDLFGAJGKAO; };
    static ::System::Void DDLFGAJGKAO(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGOPHBADJ_DDLFGAJGKAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGOPHBADJ_DDLFGAJGKAO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ICLCFODNNAE = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_ICLCFODNNAE { static constexpr ::std::uintptr_t rva = 0x1EF74D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLCFODNNAE"; using Fn = Fn_ICLCFODNNAE; };
    static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGOPHBADJ_ICLCFODNNAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGOPHBADJ_ICLCFODNNAE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAAIFCHAOLA = ::System::Void (*)(::RPG::GameCore::MazePuzzleOrigamiRow*, const ::MethodInfo*);
    struct Hook_KAAIFCHAOLA { static constexpr ::std::uintptr_t rva = 0x1EF74D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAIFCHAOLA"; using Fn = Fn_KAAIFCHAOLA; };
    static ::System::Void KAAIFCHAOLA(::RPG::GameCore::MazePuzzleOrigamiRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGOPHBADJ_KAAIFCHAOLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::MazePuzzleOrigamiRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGOPHBADJ_KAAIFCHAOLA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PJOPCJMOHJG = ::Il2CppList<::RPG::GameCore::MazePuzzleOrigamiRow*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_PJOPCJMOHJG { static constexpr ::std::uintptr_t rva = 0x1EF75100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJOPCJMOHJG"; using Fn = Fn_PJOPCJMOHJG; };
    static ::Il2CppList<::RPG::GameCore::MazePuzzleOrigamiRow*>* PJOPCJMOHJG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGOPHBADJ_PJOPCJMOHJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::MazePuzzleOrigamiRow*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGOPHBADJ_PJOPCJMOHJG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HFBAFEEPOLN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HFBAFEEPOLN { static constexpr ::std::uintptr_t rva = 0x1EF756B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFBAFEEPOLN"; using Fn = Fn_HFBAFEEPOLN; };
    static ::System::Void HFBAFEEPOLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGOPHBADJ_HFBAFEEPOLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGOPHBADJ_HFBAFEEPOLN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HIHCFCDFMPF = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HIHCFCDFMPF { static constexpr ::std::uintptr_t rva = 0x1EF751F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIHCFCDFMPF"; using Fn = Fn_HIHCFCDFMPF; };
    static ::System::Void HIHCFCDFMPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGDGOPHBADJ_HIHCFCDFMPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGDGOPHBADJ_HIHCFCDFMPF_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGDGOPHBADJ) == 0x10, "IGDGOPHBADJ size mismatch");
UNITYSDK_DIAG_POP
