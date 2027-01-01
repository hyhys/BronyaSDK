#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMOOIPPEEFK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F0C7160)
#define JMOOIPPEEFK_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F0C61F0)
#define JMOOIPPEEFK_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F0C64A0)
#define JMOOIPPEEFK_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F0C6500)
#define JMOOIPPEEFK_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F0C6670)
#define JMOOIPPEEFK_HAOCNEAGFIH_OFFSET UNITYSDK_OFFSET(0x1F0C6880)
#define JMOOIPPEEFK_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F0C6B30)
#define JMOOIPPEEFK_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F0C6270)
#define JMOOIPPEEFK_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F0C6B70)
#define JMOOIPPEEFK_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F0C6C00)
#define JMOOIPPEEFK_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F0C6CA0)
#define JMOOIPPEEFK_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F0C6D40)
#define JMOOIPPEEFK_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F0C6D90)

namespace offsets {
struct JMOOIPPEEFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13331u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MPCODIGIBGL = 0x33EF0u;
    static constexpr ::std::uint32_t kStatic_EHNHPCGDOIO = 0x33EF8u;
    static constexpr ::std::uint32_t kStatic_JHPLPOEEIFE = 0x33F00u;
    static constexpr ::std::uint32_t kStatic_AHBLLGCADBB = 0xC630u;
    static constexpr ::std::uint32_t kStatic_GDMLAIBCKIP = 0xC631u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F0C7160u;
    static constexpr ::std::uintptr_t kRva_POIJCHCCDMH = 0x1F0C61F0u;
    static constexpr ::std::uintptr_t kRva_LGELIIPIDEC = 0x1F0C64A0u;
    static constexpr ::std::uintptr_t kRva_FPHGMAMDFHE = 0x1F0C6500u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0x1F0C6670u;
    static constexpr ::std::uintptr_t kRva_HAOCNEAGFIH = 0x1F0C6880u;
    static constexpr ::std::uintptr_t kRva_ANPPJFBBJFP = 0x1F0C6B30u;
    static constexpr ::std::uintptr_t kRva_FCMDLFKMBMH = 0x1F0C6270u;
    static constexpr ::std::uintptr_t kRva_KACCGMCPAFN = 0x1F0C6B70u;
    static constexpr ::std::uintptr_t kRva_PKPJFCDOFML = 0x1F0C6C00u;
    static constexpr ::std::uintptr_t kRva_DDLFGAJGKAO = 0x1F0C6CA0u;
    static constexpr ::std::uintptr_t kRva_ICLCFODNNAE = 0x1F0C6D40u;
    static constexpr ::std::uintptr_t kRva_KAAIFCHAOLA = 0x1F0C6D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMOOIPPEEFK_TypeDefinitionIndex = 13331u;
#pragma pack(push, 1)
class JMOOIPPEEFK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MPCODIGIBGL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JMOOIPPEEFK_TypeDefinitionIndex, 0x33EF0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::DFJBJEENEBN*>** StaticGet_EHNHPCGDOIO() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::DFJBJEENEBN*>**>(::Il2CppClass::GetStaticFieldFromIndex(JMOOIPPEEFK_TypeDefinitionIndex, 0x33EF8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(JMOOIPPEEFK_TypeDefinitionIndex, 0x33F00u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_AHBLLGCADBB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(JMOOIPPEEFK_TypeDefinitionIndex, 0xC630u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_GDMLAIBCKIP() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(JMOOIPPEEFK_TypeDefinitionIndex, 0xC631u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F0C7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOOIPPEEFK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOOIPPEEFK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_POIJCHCCDMH = ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::DFJBJEENEBN*>* (*)(const ::MethodInfo*);
    struct Hook_POIJCHCCDMH { static constexpr ::std::uintptr_t rva = 0x1F0C61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POIJCHCCDMH"; using Fn = Fn_POIJCHCCDMH; };
    static ::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::DFJBJEENEBN*>* POIJCHCCDMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOOIPPEEFK_POIJCHCCDMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CommonIndexKey, ::DFJBJEENEBN*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOOIPPEEFK_POIJCHCCDMH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LGELIIPIDEC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LGELIIPIDEC { static constexpr ::std::uintptr_t rva = 0x1F0C64A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGELIIPIDEC"; using Fn = Fn_LGELIIPIDEC; };
    static ::System::Boolean LGELIIPIDEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOOIPPEEFK_LGELIIPIDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOOIPPEEFK_LGELIIPIDEC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FPHGMAMDFHE = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_FPHGMAMDFHE { static constexpr ::std::uintptr_t rva = 0x1F0C6500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHGMAMDFHE"; using Fn = Fn_FPHGMAMDFHE; };
    static ::Il2CppObject* FPHGMAMDFHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOOIPPEEFK_FPHGMAMDFHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOOIPPEEFK_FPHGMAMDFHE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::DFJBJEENEBN* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0x1F0C6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    static ::DFJBJEENEBN* LMBKNCAIDLC(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOOIPPEEFK_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFJBJEENEBN* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOOIPPEEFK_LMBKNCAIDLC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HAOCNEAGFIH = ::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_HAOCNEAGFIH { static constexpr ::std::uintptr_t rva = 0x1F0C6880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAOCNEAGFIH"; using Fn = Fn_HAOCNEAGFIH; };
    static ::Il2CppObject* HAOCNEAGFIH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOOIPPEEFK_HAOCNEAGFIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOOIPPEEFK_HAOCNEAGFIH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ANPPJFBBJFP = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ANPPJFBBJFP { static constexpr ::std::uintptr_t rva = 0x1F0C6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANPPJFBBJFP"; using Fn = Fn_ANPPJFBBJFP; };
    static ::System::Boolean ANPPJFBBJFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOOIPPEEFK_ANPPJFBBJFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOOIPPEEFK_ANPPJFBBJFP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FCMDLFKMBMH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FCMDLFKMBMH { static constexpr ::std::uintptr_t rva = 0x1F0C6270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMDLFKMBMH"; using Fn = Fn_FCMDLFKMBMH; };
    static ::System::Void FCMDLFKMBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOOIPPEEFK_FCMDLFKMBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOOIPPEEFK_FCMDLFKMBMH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KACCGMCPAFN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KACCGMCPAFN { static constexpr ::std::uintptr_t rva = 0x1F0C6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KACCGMCPAFN"; using Fn = Fn_KACCGMCPAFN; };
    static ::System::Void KACCGMCPAFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOOIPPEEFK_KACCGMCPAFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOOIPPEEFK_KACCGMCPAFN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PKPJFCDOFML = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PKPJFCDOFML { static constexpr ::std::uintptr_t rva = 0x1F0C6C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKPJFCDOFML"; using Fn = Fn_PKPJFCDOFML; };
    static ::System::Void PKPJFCDOFML(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOOIPPEEFK_PKPJFCDOFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOOIPPEEFK_PKPJFCDOFML_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DDLFGAJGKAO = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DDLFGAJGKAO { static constexpr ::std::uintptr_t rva = 0x1F0C6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLFGAJGKAO"; using Fn = Fn_DDLFGAJGKAO; };
    static ::System::Void DDLFGAJGKAO(::System::String* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOOIPPEEFK_DDLFGAJGKAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOOIPPEEFK_DDLFGAJGKAO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ICLCFODNNAE = ::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_ICLCFODNNAE { static constexpr ::std::uintptr_t rva = 0x1F0C6D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICLCFODNNAE"; using Fn = Fn_ICLCFODNNAE; };
    static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOOIPPEEFK_ICLCFODNNAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOOIPPEEFK_ICLCFODNNAE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAAIFCHAOLA = ::System::Void (*)(::DFJBJEENEBN*, const ::MethodInfo*);
    struct Hook_KAAIFCHAOLA { static constexpr ::std::uintptr_t rva = 0x1F0C6D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAIFCHAOLA"; using Fn = Fn_KAAIFCHAOLA; };
    static ::System::Void KAAIFCHAOLA(::DFJBJEENEBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOOIPPEEFK_KAAIFCHAOLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::DFJBJEENEBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOOIPPEEFK_KAAIFCHAOLA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMOOIPPEEFK) == 0x10, "JMOOIPPEEFK size mismatch");
UNITYSDK_DIAG_POP
