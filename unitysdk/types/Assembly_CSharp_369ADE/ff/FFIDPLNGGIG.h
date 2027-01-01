#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFIDPLNGGIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17189910)
#define FFIDPLNGGIG_LBIHOLKGMIB_OFFSET UNITYSDK_OFFSET(0x17185950)
#define FFIDPLNGGIG_NJKHGPCDAMI_OFFSET UNITYSDK_OFFSET(0x17187990)
#define FFIDPLNGGIG_HGNOFKIAFAA_OFFSET UNITYSDK_OFFSET(0x17185F10)
#define FFIDPLNGGIG_INEJGHNGIEC_OFFSET UNITYSDK_OFFSET(0x17187F60)
#define FFIDPLNGGIG_NLEKLPKJNAF_OFFSET UNITYSDK_OFFSET(0x171867A0)
#define FFIDPLNGGIG_OAJLINPFPAD_OFFSET UNITYSDK_OFFSET(0x17188400)
#define FFIDPLNGGIG_NHBNFCOPIOG_OFFSET UNITYSDK_OFFSET(0x17186A30)
#define FFIDPLNGGIG_GBEENHJNJFL_OFFSET UNITYSDK_OFFSET(0x17188EB0)
#define FFIDPLNGGIG_INIOLGFFEPH_OFFSET UNITYSDK_OFFSET(0x171887C0)
#define FFIDPLNGGIG_POOLOMBICPE_OFFSET UNITYSDK_OFFSET(0x17189540)
#define FFIDPLNGGIG_AGDJMPMIJOM_OFFSET UNITYSDK_OFFSET(0x17186D00)
#define FFIDPLNGGIG_OIIEKADBAKO_OFFSET UNITYSDK_OFFSET(0x17188B10)
#define FFIDPLNGGIG_AFANDMCJOEG_OFFSET UNITYSDK_OFFSET(0x17189770)

namespace offsets {
struct FFIDPLNGGIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67340u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17189910u;
    static constexpr ::std::uintptr_t kRva_LBIHOLKGMIB = 0x17185950u;
    static constexpr int kSlot_LBIHOLKGMIB = 4;
    static constexpr ::std::uintptr_t kRva_NJKHGPCDAMI = 0x17187990u;
    static constexpr int kSlot_NJKHGPCDAMI = 5;
    static constexpr ::std::uintptr_t kRva_HGNOFKIAFAA = 0x17185F10u;
    static constexpr ::std::uintptr_t kRva_INEJGHNGIEC = 0x17187F60u;
    static constexpr ::std::uintptr_t kRva_NLEKLPKJNAF = 0x171867A0u;
    static constexpr ::std::uintptr_t kRva_OAJLINPFPAD = 0x17188400u;
    static constexpr ::std::uintptr_t kRva_NHBNFCOPIOG = 0x17186A30u;
    static constexpr ::std::uintptr_t kRva_GBEENHJNJFL = 0x17188EB0u;
    static constexpr ::std::uintptr_t kRva_INIOLGFFEPH = 0x171887C0u;
    static constexpr ::std::uintptr_t kRva_POOLOMBICPE = 0x17189540u;
    static constexpr ::std::uintptr_t kRva_AGDJMPMIJOM = 0x17186D00u;
    static constexpr ::std::uintptr_t kRva_OIIEKADBAKO = 0x17188B10u;
    static constexpr ::std::uintptr_t kRva_AFANDMCJOEG = 0x17189770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFIDPLNGGIG_TypeDefinitionIndex = 67340u;
#pragma pack(push, 1)
class FFIDPLNGGIG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17189910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIDPLNGGIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIDPLNGGIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBIHOLKGMIB = ::Il2CppArray<::System::Byte>* (*)(void*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*);
    struct Hook_LBIHOLKGMIB { static constexpr ::std::uintptr_t rva = 0x17185950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LBIHOLKGMIB"; using Fn = Fn_LBIHOLKGMIB; };
    ::Il2CppArray<::System::Byte>* LBIHOLKGMIB(::RPG::Client::GridFightGameFormation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIDPLNGGIG_LBIHOLKGMIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIDPLNGGIG_LBIHOLKGMIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_LBIHOLKGMIB(::RPG::Client::GridFightGameFormation* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NJKHGPCDAMI = ::System::Void (*)(void*, ::RPG::Client::GridFightGameFormation*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_NJKHGPCDAMI { static constexpr ::std::uintptr_t rva = 0x17187990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NJKHGPCDAMI"; using Fn = Fn_NJKHGPCDAMI; };
    ::System::Void NJKHGPCDAMI(::RPG::Client::GridFightGameFormation* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIDPLNGGIG_NJKHGPCDAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameFormation*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIDPLNGGIG_NJKHGPCDAMI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NJKHGPCDAMI(::RPG::Client::GridFightGameFormation* a1, ::Il2CppArray<::System::Byte>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_HGNOFKIAFAA = ::System::Void (*)(::System::IO::BinaryWriter*, ::BLOHPFEHNPK*, const ::MethodInfo*);
    struct Hook_HGNOFKIAFAA { static constexpr ::std::uintptr_t rva = 0x17185F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGNOFKIAFAA"; using Fn = Fn_HGNOFKIAFAA; };
    static ::System::Void HGNOFKIAFAA(::System::IO::BinaryWriter* a1, ::BLOHPFEHNPK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIDPLNGGIG_HGNOFKIAFAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryWriter*, ::BLOHPFEHNPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIDPLNGGIG_HGNOFKIAFAA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_INEJGHNGIEC = ::System::Void (*)(::System::IO::BinaryReader*, ::BLOHPFEHNPK*, const ::MethodInfo*);
    struct Hook_INEJGHNGIEC { static constexpr ::std::uintptr_t rva = 0x17187F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INEJGHNGIEC"; using Fn = Fn_INEJGHNGIEC; };
    static ::System::Void INEJGHNGIEC(::System::IO::BinaryReader* a1, ::BLOHPFEHNPK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIDPLNGGIG_INEJGHNGIEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryReader*, ::BLOHPFEHNPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIDPLNGGIG_INEJGHNGIEC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NLEKLPKJNAF = ::System::Void (*)(::System::IO::BinaryWriter*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NLEKLPKJNAF { static constexpr ::std::uintptr_t rva = 0x171867A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLEKLPKJNAF"; using Fn = Fn_NLEKLPKJNAF; };
    static ::System::Void NLEKLPKJNAF(::System::IO::BinaryWriter* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIDPLNGGIG_NLEKLPKJNAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryWriter*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIDPLNGGIG_NLEKLPKJNAF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OAJLINPFPAD = ::System::Void (*)(::System::IO::BinaryReader*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OAJLINPFPAD { static constexpr ::std::uintptr_t rva = 0x17188400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAJLINPFPAD"; using Fn = Fn_OAJLINPFPAD; };
    static ::System::Void OAJLINPFPAD(::System::IO::BinaryReader* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIDPLNGGIG_OAJLINPFPAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryReader*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIDPLNGGIG_OAJLINPFPAD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NHBNFCOPIOG = ::System::Void (*)(::System::IO::BinaryWriter*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*);
    struct Hook_NHBNFCOPIOG { static constexpr ::std::uintptr_t rva = 0x17186A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHBNFCOPIOG"; using Fn = Fn_NHBNFCOPIOG; };
    static ::System::Void NHBNFCOPIOG(::System::IO::BinaryWriter* a1, ::RPG::Client::GridFightGameFormation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIDPLNGGIG_NHBNFCOPIOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryWriter*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIDPLNGGIG_NHBNFCOPIOG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GBEENHJNJFL = ::System::Void (*)(::System::IO::BinaryWriter*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GBEENHJNJFL { static constexpr ::std::uintptr_t rva = 0x17188EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBEENHJNJFL"; using Fn = Fn_GBEENHJNJFL; };
    static ::System::Void GBEENHJNJFL(::System::IO::BinaryWriter* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIDPLNGGIG_GBEENHJNJFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryWriter*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIDPLNGGIG_GBEENHJNJFL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_INIOLGFFEPH = ::System::Void (*)(::RPG::Client::GridFightGameFormation*, ::System::IO::BinaryReader*, ::System::IO::MemoryStream*, const ::MethodInfo*);
    struct Hook_INIOLGFFEPH { static constexpr ::std::uintptr_t rva = 0x171887C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INIOLGFFEPH"; using Fn = Fn_INIOLGFFEPH; };
    static ::System::Void INIOLGFFEPH(::RPG::Client::GridFightGameFormation* a1, ::System::IO::BinaryReader* a2, ::System::IO::MemoryStream* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIDPLNGGIG_INIOLGFFEPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::GridFightGameFormation*, ::System::IO::BinaryReader*, ::System::IO::MemoryStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIDPLNGGIG_INIOLGFFEPH_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_POOLOMBICPE = ::System::Void (*)(::System::IO::BinaryReader*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_POOLOMBICPE { static constexpr ::std::uintptr_t rva = 0x17189540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POOLOMBICPE"; using Fn = Fn_POOLOMBICPE; };
    static ::System::Void POOLOMBICPE(::System::IO::BinaryReader* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIDPLNGGIG_POOLOMBICPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryReader*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIDPLNGGIG_POOLOMBICPE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AGDJMPMIJOM = ::System::Void (*)(::System::IO::BinaryWriter*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*);
    struct Hook_AGDJMPMIJOM { static constexpr ::std::uintptr_t rva = 0x17186D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGDJMPMIJOM"; using Fn = Fn_AGDJMPMIJOM; };
    static ::System::Void AGDJMPMIJOM(::System::IO::BinaryWriter* a1, ::RPG::Client::GridFightGameFormation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIDPLNGGIG_AGDJMPMIJOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryWriter*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIDPLNGGIG_AGDJMPMIJOM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OIIEKADBAKO = ::System::Void (*)(::RPG::Client::GridFightGameFormation*, ::System::IO::BinaryReader*, ::System::IO::MemoryStream*, const ::MethodInfo*);
    struct Hook_OIIEKADBAKO { static constexpr ::std::uintptr_t rva = 0x17188B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIIEKADBAKO"; using Fn = Fn_OIIEKADBAKO; };
    static ::System::Void OIIEKADBAKO(::RPG::Client::GridFightGameFormation* a1, ::System::IO::BinaryReader* a2, ::System::IO::MemoryStream* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIDPLNGGIG_OIIEKADBAKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::GridFightGameFormation*, ::System::IO::BinaryReader*, ::System::IO::MemoryStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIDPLNGGIG_OIIEKADBAKO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AFANDMCJOEG = ::Il2CppArray<::BLOHPFEHNPK*>* (*)(::RPG::Client::GridFightGameFormation*, const ::MethodInfo*);
    struct Hook_AFANDMCJOEG { static constexpr ::std::uintptr_t rva = 0x17189770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFANDMCJOEG"; using Fn = Fn_AFANDMCJOEG; };
    static ::Il2CppArray<::BLOHPFEHNPK*>* AFANDMCJOEG(::RPG::Client::GridFightGameFormation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFIDPLNGGIG_AFANDMCJOEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::BLOHPFEHNPK*>* (*)(::RPG::Client::GridFightGameFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFIDPLNGGIG_AFANDMCJOEG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFIDPLNGGIG) == 0x10, "FFIDPLNGGIG size mismatch");
UNITYSDK_DIAG_POP
