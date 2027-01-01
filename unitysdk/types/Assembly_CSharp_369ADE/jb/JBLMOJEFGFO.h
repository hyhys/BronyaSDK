#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBLMOJEFGFO_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF88530)
#define JBLMOJEFGFO_IJLIFMFJJGH_OFFSET UNITYSDK_OFFSET(0xBF88360)
#define JBLMOJEFGFO_NDLHPJGNKDI_OFFSET UNITYSDK_OFFSET(0xBF88660)
#define JBLMOJEFGFO_FGLNNIIPFJA_OFFSET UNITYSDK_OFFSET(0xBF88720)
#define JBLMOJEFGFO_AFGMGPBPCLN_OFFSET UNITYSDK_OFFSET(0xBF88760)
#define JBLMOJEFGFO_ELEPDOMDAGA_OFFSET UNITYSDK_OFFSET(0xBF887B0)
#define JBLMOJEFGFO_HBAOMEBJKGM_OFFSET UNITYSDK_OFFSET(0xBF887F0)
#define JBLMOJEFGFO_DBDEMAENHJE_OFFSET UNITYSDK_OFFSET(0xBF88840)
#define JBLMOJEFGFO_DBDEMAENHJE_OFFSET_2 UNITYSDK_OFFSET(0xBF88880)
#define JBLMOJEFGFO_PFGMGAMGHOK_OFFSET UNITYSDK_OFFSET(0xBF88A50)
#define JBLMOJEFGFO_OFABCMGONMG_OFFSET UNITYSDK_OFFSET(0xBF88AA0)
#define JBLMOJEFGFO_IMDKLLPJNDH_OFFSET UNITYSDK_OFFSET(0xBF88AE0)
#define JBLMOJEFGFO_NJDPOHCOEFF_OFFSET UNITYSDK_OFFSET(0xBF88B30)
#define JBLMOJEFGFO_JCCLKOBOJFF_OFFSET UNITYSDK_OFFSET(0xBF88B80)
#define JBLMOJEFGFO_OECIHKHGCFD_OFFSET UNITYSDK_OFFSET(0xBF88BE0)
#define JBLMOJEFGFO_OECIHKHGCFD_OFFSET_2 UNITYSDK_OFFSET(0xBF88C60)
#define JBLMOJEFGFO_OOJGPCHHGHM_OFFSET UNITYSDK_OFFSET(0xBF88CD0)
#define JBLMOJEFGFO_DDODCNFFILE_OFFSET UNITYSDK_OFFSET(0xBF88D30)
#define JBLMOJEFGFO_DDODCNFFILE_OFFSET_2 UNITYSDK_OFFSET(0xBF89240)

namespace offsets {
struct JBLMOJEFGFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88490u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FGOONPBHDJF = 0x782A0u;
    static constexpr ::std::uint32_t kStatic_APDFCNDCPAA = 0x782A8u;
    static constexpr ::std::uint32_t kStatic_HHJGDAMIJOJ = 0x16480u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBF88530u;
    static constexpr ::std::uintptr_t kRva_IJLIFMFJJGH = 0xBF88360u;
    static constexpr ::std::uintptr_t kRva_NDLHPJGNKDI = 0xBF88660u;
    static constexpr ::std::uintptr_t kRva_FGLNNIIPFJA = 0xBF88720u;
    static constexpr ::std::uintptr_t kRva_AFGMGPBPCLN = 0xBF88760u;
    static constexpr ::std::uintptr_t kRva_ELEPDOMDAGA = 0xBF887B0u;
    static constexpr ::std::uintptr_t kRva_HBAOMEBJKGM = 0xBF887F0u;
    static constexpr ::std::uintptr_t kRva_DBDEMAENHJE = 0xBF88840u;
    static constexpr ::std::uintptr_t kRva_DBDEMAENHJE_2 = 0xBF88880u;
    static constexpr ::std::uintptr_t kRva_PFGMGAMGHOK = 0xBF88A50u;
    static constexpr ::std::uintptr_t kRva_OFABCMGONMG = 0xBF88AA0u;
    static constexpr ::std::uintptr_t kRva_IMDKLLPJNDH = 0xBF88AE0u;
    static constexpr ::std::uintptr_t kRva_NJDPOHCOEFF = 0xBF88B30u;
    static constexpr ::std::uintptr_t kRva_JCCLKOBOJFF = 0xBF88B80u;
    static constexpr ::std::uintptr_t kRva_OECIHKHGCFD = 0xBF88BE0u;
    static constexpr ::std::uintptr_t kRva_OECIHKHGCFD_2 = 0xBF88C60u;
    static constexpr ::std::uintptr_t kRva_OOJGPCHHGHM = 0xBF88CD0u;
    static constexpr ::std::uintptr_t kRva_DDODCNFFILE = 0xBF88D30u;
    static constexpr ::std::uintptr_t kRva_DDODCNFFILE_2 = 0xBF89240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBLMOJEFGFO_TypeDefinitionIndex = 88490u;
#pragma pack(push, 1)
class JBLMOJEFGFO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_FGOONPBHDJF() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(JBLMOJEFGFO_TypeDefinitionIndex, 0x782A0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_APDFCNDCPAA() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(JBLMOJEFGFO_TypeDefinitionIndex, 0x782A8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HHJGDAMIJOJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(JBLMOJEFGFO_TypeDefinitionIndex, 0x16480u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBF88530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLMOJEFGFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLMOJEFGFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IJLIFMFJJGH = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_IJLIFMFJJGH { static constexpr ::std::uintptr_t rva = 0xBF88360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJLIFMFJJGH"; using Fn = Fn_IJLIFMFJJGH; };
    static ::System::String* IJLIFMFJJGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLMOJEFGFO_IJLIFMFJJGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLMOJEFGFO_IJLIFMFJJGH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NDLHPJGNKDI = ::System::Void (*)(::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NDLHPJGNKDI { static constexpr ::std::uintptr_t rva = 0xBF88660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDLHPJGNKDI"; using Fn = Fn_NDLHPJGNKDI; };
    static ::System::Void NDLHPJGNKDI(::System::String* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLMOJEFGFO_NDLHPJGNKDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLMOJEFGFO_NDLHPJGNKDI_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FGLNNIIPFJA = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FGLNNIIPFJA { static constexpr ::std::uintptr_t rva = 0xBF88720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGLNNIIPFJA"; using Fn = Fn_FGLNNIIPFJA; };
    static ::System::Void FGLNNIIPFJA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLMOJEFGFO_FGLNNIIPFJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLMOJEFGFO_FGLNNIIPFJA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AFGMGPBPCLN = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AFGMGPBPCLN { static constexpr ::std::uintptr_t rva = 0xBF88760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFGMGPBPCLN"; using Fn = Fn_AFGMGPBPCLN; };
    static ::System::Void AFGMGPBPCLN(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLMOJEFGFO_AFGMGPBPCLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLMOJEFGFO_AFGMGPBPCLN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ELEPDOMDAGA = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ELEPDOMDAGA { static constexpr ::std::uintptr_t rva = 0xBF887B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELEPDOMDAGA"; using Fn = Fn_ELEPDOMDAGA; };
    static ::System::Void ELEPDOMDAGA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLMOJEFGFO_ELEPDOMDAGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLMOJEFGFO_ELEPDOMDAGA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HBAOMEBJKGM = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_HBAOMEBJKGM { static constexpr ::std::uintptr_t rva = 0xBF887F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBAOMEBJKGM"; using Fn = Fn_HBAOMEBJKGM; };
    static ::System::Void HBAOMEBJKGM(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLMOJEFGFO_HBAOMEBJKGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLMOJEFGFO_HBAOMEBJKGM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DBDEMAENHJE = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DBDEMAENHJE { static constexpr ::std::uintptr_t rva = 0xBF88840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBDEMAENHJE"; using Fn = Fn_DBDEMAENHJE; };
    static ::System::Void DBDEMAENHJE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLMOJEFGFO_DBDEMAENHJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLMOJEFGFO_DBDEMAENHJE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DBDEMAENHJE_2 = ::System::Void (*)(::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_DBDEMAENHJE_2 { static constexpr ::std::uintptr_t rva = 0xBF88880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBDEMAENHJE"; using Fn = Fn_DBDEMAENHJE_2; };
    static ::System::Void DBDEMAENHJE_2(::System::String* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLMOJEFGFO_DBDEMAENHJE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLMOJEFGFO_DBDEMAENHJE_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PFGMGAMGHOK = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_PFGMGAMGHOK { static constexpr ::std::uintptr_t rva = 0xBF88A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFGMGAMGHOK"; using Fn = Fn_PFGMGAMGHOK; };
    static ::System::Void PFGMGAMGHOK(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLMOJEFGFO_PFGMGAMGHOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLMOJEFGFO_PFGMGAMGHOK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OFABCMGONMG = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OFABCMGONMG { static constexpr ::std::uintptr_t rva = 0xBF88AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFABCMGONMG"; using Fn = Fn_OFABCMGONMG; };
    static ::System::Void OFABCMGONMG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLMOJEFGFO_OFABCMGONMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLMOJEFGFO_OFABCMGONMG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IMDKLLPJNDH = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_IMDKLLPJNDH { static constexpr ::std::uintptr_t rva = 0xBF88AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMDKLLPJNDH"; using Fn = Fn_IMDKLLPJNDH; };
    static ::System::Void IMDKLLPJNDH(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLMOJEFGFO_IMDKLLPJNDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLMOJEFGFO_IMDKLLPJNDH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NJDPOHCOEFF = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NJDPOHCOEFF { static constexpr ::std::uintptr_t rva = 0xBF88B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJDPOHCOEFF"; using Fn = Fn_NJDPOHCOEFF; };
    static ::System::Void NJDPOHCOEFF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLMOJEFGFO_NJDPOHCOEFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLMOJEFGFO_NJDPOHCOEFF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JCCLKOBOJFF = ::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_JCCLKOBOJFF { static constexpr ::std::uintptr_t rva = 0xBF88B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCCLKOBOJFF"; using Fn = Fn_JCCLKOBOJFF; };
    static ::System::Void JCCLKOBOJFF(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLMOJEFGFO_JCCLKOBOJFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLMOJEFGFO_JCCLKOBOJFF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OECIHKHGCFD = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_OECIHKHGCFD { static constexpr ::std::uintptr_t rva = 0xBF88BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OECIHKHGCFD"; using Fn = Fn_OECIHKHGCFD; };
    static ::System::Void OECIHKHGCFD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLMOJEFGFO_OECIHKHGCFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLMOJEFGFO_OECIHKHGCFD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OECIHKHGCFD_2 = ::System::Void (*)(::System::Boolean, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_OECIHKHGCFD_2 { static constexpr ::std::uintptr_t rva = 0xBF88C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OECIHKHGCFD"; using Fn = Fn_OECIHKHGCFD_2; };
    static ::System::Void OECIHKHGCFD_2(::System::Boolean a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLMOJEFGFO_OECIHKHGCFD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLMOJEFGFO_OECIHKHGCFD_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OOJGPCHHGHM = ::System::Void (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_OOJGPCHHGHM { static constexpr ::std::uintptr_t rva = 0xBF88CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOJGPCHHGHM"; using Fn = Fn_OOJGPCHHGHM; };
    static ::System::Void OOJGPCHHGHM(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLMOJEFGFO_OOJGPCHHGHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLMOJEFGFO_OOJGPCHHGHM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DDODCNFFILE = ::System::Void (*)(::System::String*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_DDODCNFFILE { static constexpr ::std::uintptr_t rva = 0xBF88D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDODCNFFILE"; using Fn = Fn_DDODCNFFILE; };
    static ::System::Void DDODCNFFILE(::System::String* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLMOJEFGFO_DDODCNFFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLMOJEFGFO_DDODCNFFILE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DDODCNFFILE_2 = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DDODCNFFILE_2 { static constexpr ::std::uintptr_t rva = 0xBF89240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDODCNFFILE"; using Fn = Fn_DDODCNFFILE_2; };
    static ::System::Void DDODCNFFILE_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLMOJEFGFO_DDODCNFFILE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLMOJEFGFO_DDODCNFFILE_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBLMOJEFGFO) == 0x10, "JBLMOJEFGFO size mismatch");
UNITYSDK_DIAG_POP
