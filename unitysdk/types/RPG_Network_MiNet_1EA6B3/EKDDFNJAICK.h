#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKDDFNJAICK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE443E0)
#define EKDDFNJAICK_JDHODKCLGCF_OFFSET UNITYSDK_OFFSET(0x1FE54440)
#define EKDDFNJAICK_LBIHOLKGMIB_OFFSET UNITYSDK_OFFSET(0x1FE44870)
#define EKDDFNJAICK_NJKHGPCDAMI_OFFSET UNITYSDK_OFFSET(0x1FE54DB0)

namespace offsets {
struct EKDDFNJAICK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45759u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBDEAALOGJG = 0x10u;
    static constexpr ::std::size_t kField_FNJAAAICEPM = 0x18u;
    static constexpr ::std::size_t kField_LKHIIFIOOBN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE443E0u;
    static constexpr ::std::uintptr_t kRva_JDHODKCLGCF = 0x1FE54440u;
    static constexpr ::std::uintptr_t kRva_LBIHOLKGMIB = 0x1FE44870u;
    static constexpr int kSlot_LBIHOLKGMIB = 4;
    static constexpr ::std::uintptr_t kRva_NJKHGPCDAMI = 0x1FE54DB0u;
    static constexpr int kSlot_NJKHGPCDAMI = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKDDFNJAICK_TypeDefinitionIndex = 45759u;
#pragma pack(push, 1)
class EKDDFNJAICK : public ::Il2CppObject {
public:
    ::GHIOLFLBBHD* HBDEAALOGJG; // 0x10
    ::System::IO::MemoryStream* FNJAAAICEPM; // 0x18
    ::System::IO::MemoryStream* LKHIIFIOOBN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE443E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDDFNJAICK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDDFNJAICK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDHODKCLGCF = ::System::Void (*)(void*, ::GHIOLFLBBHD*, const ::MethodInfo*);
    struct Hook_JDHODKCLGCF { static constexpr ::std::uintptr_t rva = 0x1FE54440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDHODKCLGCF"; using Fn = Fn_JDHODKCLGCF; };
    ::System::Void JDHODKCLGCF(::GHIOLFLBBHD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDDFNJAICK_JDHODKCLGCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHIOLFLBBHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDDFNJAICK_JDHODKCLGCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBIHOLKGMIB = ::System::IO::MemoryStream* (*)(void*, ::RPG::Client::NetPacket*, const ::MethodInfo*);
    struct Hook_LBIHOLKGMIB { static constexpr ::std::uintptr_t rva = 0x1FE44870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LBIHOLKGMIB"; using Fn = Fn_LBIHOLKGMIB; };
    ::System::IO::MemoryStream* LBIHOLKGMIB(::RPG::Client::NetPacket* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDDFNJAICK_LBIHOLKGMIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::MemoryStream* (*)(void*, ::RPG::Client::NetPacket*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDDFNJAICK_LBIHOLKGMIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IO::MemoryStream* CallVirtual_LBIHOLKGMIB(::RPG::Client::NetPacket* a1) {
        return ::unitysdk::invoke_virtual<::System::IO::MemoryStream*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NJKHGPCDAMI = ::RPG::Client::NetPacket* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::RPG::Client::PacketStatus*, const ::MethodInfo*);
    struct Hook_NJKHGPCDAMI { static constexpr ::std::uintptr_t rva = 0x1FE54DB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NJKHGPCDAMI"; using Fn = Fn_NJKHGPCDAMI; };
    ::RPG::Client::NetPacket* NJKHGPCDAMI(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::Client::PacketStatus* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKDDFNJAICK_NJKHGPCDAMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NetPacket* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::RPG::Client::PacketStatus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKDDFNJAICK_NJKHGPCDAMI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::RPG::Client::NetPacket* CallVirtual_NJKHGPCDAMI(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::Client::PacketStatus* a4) {
        return ::unitysdk::invoke_virtual<::RPG::Client::NetPacket*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKDDFNJAICK) == 0x28, "EKDDFNJAICK size mismatch");
static_assert(offsetof(EKDDFNJAICK, HBDEAALOGJG) == 0x10, "EKDDFNJAICK.HBDEAALOGJG offset mismatch");
static_assert(offsetof(EKDDFNJAICK, FNJAAAICEPM) == 0x18, "EKDDFNJAICK.FNJAAAICEPM offset mismatch");
static_assert(offsetof(EKDDFNJAICK, LKHIIFIOOBN) == 0x20, "EKDDFNJAICK.LKHIIFIOOBN offset mismatch");
UNITYSDK_DIAG_POP
