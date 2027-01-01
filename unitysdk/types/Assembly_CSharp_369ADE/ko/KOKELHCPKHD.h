#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCILMJOBEAD.h"

#define KOKELHCPKHD_CTOR_OFFSET UNITYSDK_OFFSET(0xC5095B0)
#define KOKELHCPKHD_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0xC508F80)
#define KOKELHCPKHD_UPDATESTART_OFFSET UNITYSDK_OFFSET(0xC508FD0)
#define KOKELHCPKHD_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0xC5090E0)
#define KOKELHCPKHD_UPDATEDONE_OFFSET UNITYSDK_OFFSET(0xC509330)
#define KOKELHCPKHD_CPIAHJDKMGI_OFFSET UNITYSDK_OFFSET(0xC5094C0)
#define KOKELHCPKHD_FDAFLPCLCEJ_OFFSET UNITYSDK_OFFSET(0xC509080)

namespace offsets {
struct KOKELHCPKHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67054u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIIELBLKFBN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5095B0u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0xC508F80u;
    static constexpr int kSlot_IsConcernedWith = 5;
    static constexpr ::std::uintptr_t kRva_UpdateStart = 0xC508FD0u;
    static constexpr int kSlot_UpdateStart = 6;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0xC5090E0u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdateDone = 0xC509330u;
    static constexpr int kSlot_UpdateDone = 44;
    static constexpr ::std::uintptr_t kRva_CPIAHJDKMGI = 0xC5094C0u;
    static constexpr ::std::uintptr_t kRva_FDAFLPCLCEJ = 0xC509080u;
    static constexpr int kSlot_FDAFLPCLCEJ = 47;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOKELHCPKHD_TypeDefinitionIndex = 67054u;
#pragma pack(push, 1)
class KOKELHCPKHD : public ::BCILMJOBEAD {
public:
    ::System::UInt32 GIIELBLKFBN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5095B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOKELHCPKHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOKELHCPKHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0xC508F80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOKELHCPKHD_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOKELHCPKHD_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdateStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStart { static constexpr ::std::uintptr_t rva = 0xC508FD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UpdateStart"; using Fn = Fn_UpdateStart; };
    ::System::Void UpdateStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOKELHCPKHD_UPDATESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOKELHCPKHD_UPDATESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0xC5090E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOKELHCPKHD_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOKELHCPKHD_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdateDone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateDone { static constexpr ::std::uintptr_t rva = 0xC509330u; static constexpr int slot = 44; static constexpr ::std::string_view name = "UpdateDone"; using Fn = Fn_UpdateDone; };
    ::System::Void UpdateDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOKELHCPKHD_UPDATEDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOKELHCPKHD_UPDATEDONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateDone() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_CPIAHJDKMGI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CPIAHJDKMGI { static constexpr ::std::uintptr_t rva = 0xC5094C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPIAHJDKMGI"; using Fn = Fn_CPIAHJDKMGI; };
    ::System::Boolean CPIAHJDKMGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOKELHCPKHD_CPIAHJDKMGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOKELHCPKHD_CPIAHJDKMGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FDAFLPCLCEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDAFLPCLCEJ { static constexpr ::std::uintptr_t rva = 0xC509080u; static constexpr int slot = 47; static constexpr ::std::string_view name = "FDAFLPCLCEJ"; using Fn = Fn_FDAFLPCLCEJ; };
    ::System::Void FDAFLPCLCEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOKELHCPKHD_FDAFLPCLCEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOKELHCPKHD_FDAFLPCLCEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FDAFLPCLCEJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOKELHCPKHD) == 0x20, "KOKELHCPKHD size mismatch");
static_assert(offsetof(KOKELHCPKHD, GIIELBLKFBN) == 0x18, "KOKELHCPKHD.GIIELBLKFBN offset mismatch");
UNITYSDK_DIAG_POP
