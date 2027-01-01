#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define HKBGJHOAMII_CTOR_OFFSET UNITYSDK_OFFSET(0x1780A690)
#define HKBGJHOAMII_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0x1780A6A0)
#define HKBGJHOAMII_HKIJBAPILEC_OFFSET UNITYSDK_OFFSET(0x1780A7F0)
#define HKBGJHOAMII_CCDJMFAPHBJ_OFFSET UNITYSDK_OFFSET(0x1780AB60)
#define HKBGJHOAMII_AIHNFGOMCCN_OFFSET UNITYSDK_OFFSET(0x1780AF80)
#define HKBGJHOAMII_MBNGKBHBNPP_OFFSET UNITYSDK_OFFSET(0x1780B670)
#define HKBGJHOAMII_OAJEDFDDFHD_OFFSET UNITYSDK_OFFSET(0x1780B760)
#define HKBGJHOAMII_LODIOMLKBLP_OFFSET UNITYSDK_OFFSET(0x1780B380)
#define HKBGJHOAMII_BPJIDHOINHA_OFFSET UNITYSDK_OFFSET(0x1780B460)
#define HKBGJHOAMII_MEMDFHDLIIB_OFFSET UNITYSDK_OFFSET(0x1780B580)
#define HKBGJHOAMII_INFLAKBPPCK_OFFSET UNITYSDK_OFFSET(0x1780B620)
#define HKBGJHOAMII_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1780B850)

namespace offsets {
struct HKBGJHOAMII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82902u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1780A690u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0x1780A6A0u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_HKIJBAPILEC = 0x1780A7F0u;
    static constexpr ::std::uintptr_t kRva_CCDJMFAPHBJ = 0x1780AB60u;
    static constexpr ::std::uintptr_t kRva_AIHNFGOMCCN = 0x1780AF80u;
    static constexpr ::std::uintptr_t kRva_MBNGKBHBNPP = 0x1780B670u;
    static constexpr ::std::uintptr_t kRva_OAJEDFDDFHD = 0x1780B760u;
    static constexpr ::std::uintptr_t kRva_LODIOMLKBLP = 0x1780B380u;
    static constexpr ::std::uintptr_t kRva_BPJIDHOINHA = 0x1780B460u;
    static constexpr ::std::uintptr_t kRva_MEMDFHDLIIB = 0x1780B580u;
    static constexpr ::std::uintptr_t kRva_INFLAKBPPCK = 0x1780B620u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1780B850u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKBGJHOAMII_TypeDefinitionIndex = 82902u;
#pragma pack(push, 1)
class HKBGJHOAMII : public ::KNFCEJEJINK {
public:
    ::NPOGDNFFIDI* MKKLHFCCCNF; // 0x18
    ::DLECIKAMKEG* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NPOGDNFFIDI*, ::DLECIKAMKEG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1780A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NPOGDNFFIDI* a1, ::DLECIKAMKEG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKBGJHOAMII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NPOGDNFFIDI*, ::DLECIKAMKEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKBGJHOAMII_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0x1780A6A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKBGJHOAMII_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKBGJHOAMII_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HKIJBAPILEC = ::System::Void (*)(void*, ::NPOGDNFFIDI__PDDBKFPBBIK*, const ::MethodInfo*);
    struct Hook_HKIJBAPILEC { static constexpr ::std::uintptr_t rva = 0x1780A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKIJBAPILEC"; using Fn = Fn_HKIJBAPILEC; };
    ::System::Void HKIJBAPILEC(::NPOGDNFFIDI__PDDBKFPBBIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKBGJHOAMII_HKIJBAPILEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NPOGDNFFIDI__PDDBKFPBBIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKBGJHOAMII_HKIJBAPILEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCDJMFAPHBJ = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>*, ::DFDIEEHGJED*, const ::MethodInfo*);
    struct Hook_CCDJMFAPHBJ { static constexpr ::std::uintptr_t rva = 0x1780AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCDJMFAPHBJ"; using Fn = Fn_CCDJMFAPHBJ; };
    ::System::Void CCDJMFAPHBJ(::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>* a1, ::DFDIEEHGJED* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKBGJHOAMII_CCDJMFAPHBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::DuelChimeraProxy*>*, ::DFDIEEHGJED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKBGJHOAMII_CCDJMFAPHBJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AIHNFGOMCCN = ::System::Void (*)(void*, ::MPIDPHFLMMM*, const ::MethodInfo*);
    struct Hook_AIHNFGOMCCN { static constexpr ::std::uintptr_t rva = 0x1780AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIHNFGOMCCN"; using Fn = Fn_AIHNFGOMCCN; };
    ::System::Void AIHNFGOMCCN(::MPIDPHFLMMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKBGJHOAMII_AIHNFGOMCCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPIDPHFLMMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKBGJHOAMII_AIHNFGOMCCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBNGKBHBNPP = ::System::Void (*)(void*, ::RPG::Client::Prop::DuelChimeraProxy*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MBNGKBHBNPP { static constexpr ::std::uintptr_t rva = 0x1780B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBNGKBHBNPP"; using Fn = Fn_MBNGKBHBNPP; };
    ::System::Void MBNGKBHBNPP(::RPG::Client::Prop::DuelChimeraProxy* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKBGJHOAMII_MBNGKBHBNPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::DuelChimeraProxy*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKBGJHOAMII_MBNGKBHBNPP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OAJEDFDDFHD = ::System::Void (*)(void*, ::RPG::Client::Prop::DuelChimeraProxy*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OAJEDFDDFHD { static constexpr ::std::uintptr_t rva = 0x1780B760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAJEDFDDFHD"; using Fn = Fn_OAJEDFDDFHD; };
    ::System::Void OAJEDFDDFHD(::RPG::Client::Prop::DuelChimeraProxy* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKBGJHOAMII_OAJEDFDDFHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::DuelChimeraProxy*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKBGJHOAMII_OAJEDFDDFHD_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LODIOMLKBLP = ::System::Void (*)(void*, ::RPG::Client::Prop::DuelChimeraProxy*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*);
    struct Hook_LODIOMLKBLP { static constexpr ::std::uintptr_t rva = 0x1780B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LODIOMLKBLP"; using Fn = Fn_LODIOMLKBLP; };
    ::System::Void LODIOMLKBLP(::RPG::Client::Prop::DuelChimeraProxy* a1, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKBGJHOAMII_LODIOMLKBLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::DuelChimeraProxy*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKBGJHOAMII_LODIOMLKBLP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPJIDHOINHA = ::System::Void (*)(void*, ::COLDDJCPBKG__BOCADLIFHEI__LHBEDNEIPOH*, const ::MethodInfo*);
    struct Hook_BPJIDHOINHA { static constexpr ::std::uintptr_t rva = 0x1780B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPJIDHOINHA"; using Fn = Fn_BPJIDHOINHA; };
    ::System::Void BPJIDHOINHA(::COLDDJCPBKG__BOCADLIFHEI__LHBEDNEIPOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKBGJHOAMII_BPJIDHOINHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COLDDJCPBKG__BOCADLIFHEI__LHBEDNEIPOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKBGJHOAMII_BPJIDHOINHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MEMDFHDLIIB = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_MEMDFHDLIIB { static constexpr ::std::uintptr_t rva = 0x1780B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEMDFHDLIIB"; using Fn = Fn_MEMDFHDLIIB; };
    ::System::Void MEMDFHDLIIB(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKBGJHOAMII_MEMDFHDLIIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKBGJHOAMII_MEMDFHDLIIB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_INFLAKBPPCK = ::System::Void (*)(void*, ::MPIDPHFLMMM*, const ::MethodInfo*);
    struct Hook_INFLAKBPPCK { static constexpr ::std::uintptr_t rva = 0x1780B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INFLAKBPPCK"; using Fn = Fn_INFLAKBPPCK; };
    ::System::Void INFLAKBPPCK(::MPIDPHFLMMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKBGJHOAMII_INFLAKBPPCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPIDPHFLMMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKBGJHOAMII_INFLAKBPPCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1780B850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKBGJHOAMII_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKBGJHOAMII_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKBGJHOAMII) == 0x28, "HKBGJHOAMII size mismatch");
static_assert(offsetof(HKBGJHOAMII, MKKLHFCCCNF) == 0x18, "HKBGJHOAMII.MKKLHFCCCNF offset mismatch");
static_assert(offsetof(HKBGJHOAMII, EEFMDEHLLFI) == 0x20, "HKBGJHOAMII.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
