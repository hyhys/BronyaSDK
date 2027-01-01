#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GMFEBKMEKIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1756D470)
#define GMFEBKMEKIB_LBIHOLKGMIB_OFFSET UNITYSDK_OFFSET(0x1756B520)
#define GMFEBKMEKIB_NJKHGPCDAMI_OFFSET UNITYSDK_OFFSET(0x1756C740)
#define GMFEBKMEKIB_HGNOFKIAFAA_OFFSET UNITYSDK_OFFSET(0x1756B9C0)
#define GMFEBKMEKIB_INEJGHNGIEC_OFFSET UNITYSDK_OFFSET(0x1756CD10)
#define GMFEBKMEKIB_NLEKLPKJNAF_OFFSET UNITYSDK_OFFSET(0x1756C1B0)
#define GMFEBKMEKIB_OAJLINPFPAD_OFFSET UNITYSDK_OFFSET(0x1756D160)

namespace offsets {
struct GMFEBKMEKIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67339u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1756D470u;
    static constexpr ::std::uintptr_t kRva_LBIHOLKGMIB = 0x1756B520u;
    static constexpr int kSlot_LBIHOLKGMIB = 4;
    static constexpr ::std::uintptr_t kRva_NJKHGPCDAMI = 0x1756C740u;
    static constexpr int kSlot_NJKHGPCDAMI = 5;
    static constexpr ::std::uintptr_t kRva_HGNOFKIAFAA = 0x1756B9C0u;
    static constexpr ::std::uintptr_t kRva_INEJGHNGIEC = 0x1756CD10u;
    static constexpr ::std::uintptr_t kRva_NLEKLPKJNAF = 0x1756C1B0u;
    static constexpr ::std::uintptr_t kRva_OAJLINPFPAD = 0x1756D160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMFEBKMEKIB_TypeDefinitionIndex = 67339u;
#pragma pack(push, 1)
class GMFEBKMEKIB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1756D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMFEBKMEKIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMFEBKMEKIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBIHOLKGMIB = ::Il2CppArray<::System::Byte>* (*)(void*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*);
    struct Hook_LBIHOLKGMIB { static constexpr ::std::uintptr_t rva = 0x1756B520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LBIHOLKGMIB"; using Fn = Fn_LBIHOLKGMIB; };
    ::Il2CppArray<::System::Byte>* LBIHOLKGMIB(::RPG::Client::GridFightGameFormation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMFEBKMEKIB_LBIHOLKGMIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMFEBKMEKIB_LBIHOLKGMIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_LBIHOLKGMIB(::RPG::Client::GridFightGameFormation* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NJKHGPCDAMI = ::System::Void (*)(void*, ::RPG::Client::GridFightGameFormation*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_NJKHGPCDAMI { static constexpr ::std::uintptr_t rva = 0x1756C740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NJKHGPCDAMI"; using Fn = Fn_NJKHGPCDAMI; };
    ::System::Void NJKHGPCDAMI(::RPG::Client::GridFightGameFormation* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMFEBKMEKIB_NJKHGPCDAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameFormation*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMFEBKMEKIB_NJKHGPCDAMI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NJKHGPCDAMI(::RPG::Client::GridFightGameFormation* a1, ::Il2CppArray<::System::Byte>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_HGNOFKIAFAA = ::System::Void (*)(::System::IO::BinaryWriter*, ::BLOHPFEHNPK*, const ::MethodInfo*);
    struct Hook_HGNOFKIAFAA { static constexpr ::std::uintptr_t rva = 0x1756B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGNOFKIAFAA"; using Fn = Fn_HGNOFKIAFAA; };
    static ::System::Void HGNOFKIAFAA(::System::IO::BinaryWriter* a1, ::BLOHPFEHNPK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMFEBKMEKIB_HGNOFKIAFAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryWriter*, ::BLOHPFEHNPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMFEBKMEKIB_HGNOFKIAFAA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_INEJGHNGIEC = ::System::Void (*)(::System::IO::BinaryReader*, ::BLOHPFEHNPK*, const ::MethodInfo*);
    struct Hook_INEJGHNGIEC { static constexpr ::std::uintptr_t rva = 0x1756CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INEJGHNGIEC"; using Fn = Fn_INEJGHNGIEC; };
    static ::System::Void INEJGHNGIEC(::System::IO::BinaryReader* a1, ::BLOHPFEHNPK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMFEBKMEKIB_INEJGHNGIEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryReader*, ::BLOHPFEHNPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMFEBKMEKIB_INEJGHNGIEC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NLEKLPKJNAF = ::System::Void (*)(::System::IO::BinaryWriter*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NLEKLPKJNAF { static constexpr ::std::uintptr_t rva = 0x1756C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLEKLPKJNAF"; using Fn = Fn_NLEKLPKJNAF; };
    static ::System::Void NLEKLPKJNAF(::System::IO::BinaryWriter* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMFEBKMEKIB_NLEKLPKJNAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryWriter*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMFEBKMEKIB_NLEKLPKJNAF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OAJLINPFPAD = ::System::Void (*)(::System::IO::BinaryReader*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OAJLINPFPAD { static constexpr ::std::uintptr_t rva = 0x1756D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAJLINPFPAD"; using Fn = Fn_OAJLINPFPAD; };
    static ::System::Void OAJLINPFPAD(::System::IO::BinaryReader* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMFEBKMEKIB_OAJLINPFPAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::BinaryReader*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMFEBKMEKIB_OAJLINPFPAD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMFEBKMEKIB) == 0x10, "GMFEBKMEKIB size mismatch");
UNITYSDK_DIAG_POP
