#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFLAJBMKAAH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PinballPuzzleItemConfig.h"

#define FMCDNOGEEEO_CTOR_OFFSET UNITYSDK_OFFSET(0x172B0FD0)
#define FMCDNOGEEEO_NPIAFDJCIJH_OFFSET UNITYSDK_OFFSET(0x172B1010)
#define FMCDNOGEEEO_OOGEFEGLPAI_OFFSET UNITYSDK_OFFSET(0x172B1060)
#define FMCDNOGEEEO_HEKBGEMOOAN_OFFSET UNITYSDK_OFFSET(0x172B10C0)
#define FMCDNOGEEEO_MPIHMFLCDJM_OFFSET UNITYSDK_OFFSET(0x172B1110)
#define FMCDNOGEEEO_EILJCLCPNDM_OFFSET UNITYSDK_OFFSET(0x172B1160)

namespace offsets {
struct FMCDNOGEEEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83404u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172B0FD0u;
    static constexpr ::std::uintptr_t kRva_NPIAFDJCIJH = 0x172B1010u;
    static constexpr int kSlot_NPIAFDJCIJH = 6;
    static constexpr ::std::uintptr_t kRva_OOGEFEGLPAI = 0x172B1060u;
    static constexpr int kSlot_OOGEFEGLPAI = 7;
    static constexpr ::std::uintptr_t kRva_HEKBGEMOOAN = 0x172B10C0u;
    static constexpr int kSlot_HEKBGEMOOAN = 11;
    static constexpr ::std::uintptr_t kRva_MPIHMFLCDJM = 0x172B1110u;
    static constexpr int kSlot_MPIHMFLCDJM = 12;
    static constexpr ::std::uintptr_t kRva_EILJCLCPNDM = 0x172B1160u;
    static constexpr int kSlot_EILJCLCPNDM = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMCDNOGEEEO_TypeDefinitionIndex = 83404u;
#pragma pack(push, 1)
class FMCDNOGEEEO : public ::EFLAJBMKAAH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Prop::PinballPuzzleItemConfig, ::RPG::Client::Prop::PinballPuzzleBoard*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172B0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Prop::PinballPuzzleItemConfig a1, ::RPG::Client::Prop::PinballPuzzleBoard* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMCDNOGEEEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PinballPuzzleItemConfig, ::RPG::Client::Prop::PinballPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMCDNOGEEEO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPIAFDJCIJH = ::RPG::Client::Prop::PinballPuzzleItemType (*)(void*, const ::MethodInfo*);
    struct Hook_NPIAFDJCIJH { static constexpr ::std::uintptr_t rva = 0x172B1010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPIAFDJCIJH"; using Fn = Fn_NPIAFDJCIJH; };
    ::RPG::Client::Prop::PinballPuzzleItemType NPIAFDJCIJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMCDNOGEEEO_NPIAFDJCIJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::PinballPuzzleItemType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMCDNOGEEEO_NPIAFDJCIJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Prop::PinballPuzzleItemType CallVirtual_NPIAFDJCIJH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::PinballPuzzleItemType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OOGEFEGLPAI = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*);
    struct Hook_OOGEFEGLPAI { static constexpr ::std::uintptr_t rva = 0x172B1060u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OOGEFEGLPAI"; using Fn = Fn_OOGEFEGLPAI; };
    ::System::Void OOGEFEGLPAI(::RPG::GameCore::PropComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMCDNOGEEEO_OOGEFEGLPAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMCDNOGEEEO_OOGEFEGLPAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OOGEFEGLPAI(::RPG::GameCore::PropComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_HEKBGEMOOAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HEKBGEMOOAN { static constexpr ::std::uintptr_t rva = 0x172B10C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "HEKBGEMOOAN"; using Fn = Fn_HEKBGEMOOAN; };
    ::System::Void HEKBGEMOOAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMCDNOGEEEO_HEKBGEMOOAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMCDNOGEEEO_HEKBGEMOOAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HEKBGEMOOAN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_MPIHMFLCDJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPIHMFLCDJM { static constexpr ::std::uintptr_t rva = 0x172B1110u; static constexpr int slot = 12; static constexpr ::std::string_view name = "MPIHMFLCDJM"; using Fn = Fn_MPIHMFLCDJM; };
    ::System::Void MPIHMFLCDJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMCDNOGEEEO_MPIHMFLCDJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMCDNOGEEEO_MPIHMFLCDJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MPIHMFLCDJM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EILJCLCPNDM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EILJCLCPNDM { static constexpr ::std::uintptr_t rva = 0x172B1160u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EILJCLCPNDM"; using Fn = Fn_EILJCLCPNDM; };
    ::System::String* EILJCLCPNDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMCDNOGEEEO_EILJCLCPNDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMCDNOGEEEO_EILJCLCPNDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_EILJCLCPNDM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMCDNOGEEEO) == 0x98, "FMCDNOGEEEO size mismatch");
UNITYSDK_DIAG_POP
