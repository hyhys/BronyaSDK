#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MIGEAMGGJFN__FGFEKDIOLCK.h"

#define MIGEAMGGJFN_CTOR_OFFSET UNITYSDK_OFFSET(0xC996FC0)
#define MIGEAMGGJFN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC996300)
#define MIGEAMGGJFN_OOGCDFGOFIM_OFFSET UNITYSDK_OFFSET(0xC996370)
#define MIGEAMGGJFN_OOGCDFGOFIM_OFFSET_2 UNITYSDK_OFFSET(0xC9967A0)
#define MIGEAMGGJFN_AOEANLEHBJD_OFFSET UNITYSDK_OFFSET(0xC996BD0)
#define MIGEAMGGJFN_AOEANLEHBJD_OFFSET_2 UNITYSDK_OFFSET(0xC996C40)
#define MIGEAMGGJFN_KAAIHDNBDHB_OFFSET UNITYSDK_OFFSET(0xC996E60)
#define MIGEAMGGJFN_LFIGCCIMAFI_OFFSET UNITYSDK_OFFSET(0xC9963F0)

namespace offsets {
struct MIGEAMGGJFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64802u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DONPDOLJFJN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC996FC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC996300u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OOGCDFGOFIM = 0xC996370u;
    static constexpr ::std::uintptr_t kRva_OOGCDFGOFIM_2 = 0xC9967A0u;
    static constexpr ::std::uintptr_t kRva_AOEANLEHBJD = 0xC996BD0u;
    static constexpr ::std::uintptr_t kRva_AOEANLEHBJD_2 = 0xC996C40u;
    static constexpr ::std::uintptr_t kRva_KAAIHDNBDHB = 0xC996E60u;
    static constexpr ::std::uintptr_t kRva_LFIGCCIMAFI = 0xC9963F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIGEAMGGJFN_TypeDefinitionIndex = 64802u;
#pragma pack(push, 1)
class MIGEAMGGJFN : public ::Il2CppObject {
public:
    using SummonUnitSummonerType = ::MIGEAMGGJFN__SummonUnitSummonerType;
    using FGFEKDIOLCK = ::MIGEAMGGJFN__FGFEKDIOLCK;
    using INGCKOJCJGD = ::MIGEAMGGJFN__INGCKOJCJGD;
    ::Il2CppList<::MIGEAMGGJFN__INGCKOJCJGD>* DONPDOLJFJN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC996FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGEAMGGJFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGEAMGGJFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC996300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGEAMGGJFN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGEAMGGJFN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OOGCDFGOFIM = ::System::Void (*)(void*, ::LDJLOIJHLOC*, ::RPG::GameCore::SummonUnitMemoryStrategy, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OOGCDFGOFIM { static constexpr ::std::uintptr_t rva = 0xC996370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOGCDFGOFIM"; using Fn = Fn_OOGCDFGOFIM; };
    ::System::Void OOGCDFGOFIM(::LDJLOIJHLOC* a1, ::RPG::GameCore::SummonUnitMemoryStrategy a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGEAMGGJFN_OOGCDFGOFIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDJLOIJHLOC*, ::RPG::GameCore::SummonUnitMemoryStrategy, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGEAMGGJFN_OOGCDFGOFIM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OOGCDFGOFIM_2 = ::System::Void (*)(void*, ::MIGEAMGGJFN__FGFEKDIOLCK, ::RPG::GameCore::SummonUnitMemoryStrategy, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OOGCDFGOFIM_2 { static constexpr ::std::uintptr_t rva = 0xC9967A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOGCDFGOFIM"; using Fn = Fn_OOGCDFGOFIM_2; };
    ::System::Void OOGCDFGOFIM_2(::MIGEAMGGJFN__FGFEKDIOLCK a1, ::RPG::GameCore::SummonUnitMemoryStrategy a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGEAMGGJFN_OOGCDFGOFIM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MIGEAMGGJFN__FGFEKDIOLCK, ::RPG::GameCore::SummonUnitMemoryStrategy, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGEAMGGJFN_OOGCDFGOFIM_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AOEANLEHBJD = ::Il2CppObject* (*)(void*, ::LDJLOIJHLOC*, const ::MethodInfo*);
    struct Hook_AOEANLEHBJD { static constexpr ::std::uintptr_t rva = 0xC996BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOEANLEHBJD"; using Fn = Fn_AOEANLEHBJD; };
    ::Il2CppObject* AOEANLEHBJD(::LDJLOIJHLOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGEAMGGJFN_AOEANLEHBJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::LDJLOIJHLOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGEAMGGJFN_AOEANLEHBJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOEANLEHBJD_2 = ::Il2CppObject* (*)(void*, ::MIGEAMGGJFN__FGFEKDIOLCK, const ::MethodInfo*);
    struct Hook_AOEANLEHBJD_2 { static constexpr ::std::uintptr_t rva = 0xC996C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOEANLEHBJD"; using Fn = Fn_AOEANLEHBJD_2; };
    ::Il2CppObject* AOEANLEHBJD_2(::MIGEAMGGJFN__FGFEKDIOLCK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGEAMGGJFN_AOEANLEHBJD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::MIGEAMGGJFN__FGFEKDIOLCK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGEAMGGJFN_AOEANLEHBJD_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAAIHDNBDHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAAIHDNBDHB { static constexpr ::std::uintptr_t rva = 0xC996E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAIHDNBDHB"; using Fn = Fn_KAAIHDNBDHB; };
    ::System::Void KAAIHDNBDHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGEAMGGJFN_KAAIHDNBDHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGEAMGGJFN_KAAIHDNBDHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFIGCCIMAFI = ::MIGEAMGGJFN__FGFEKDIOLCK (*)(void*, ::LDJLOIJHLOC*, const ::MethodInfo*);
    struct Hook_LFIGCCIMAFI { static constexpr ::std::uintptr_t rva = 0xC9963F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFIGCCIMAFI"; using Fn = Fn_LFIGCCIMAFI; };
    ::MIGEAMGGJFN__FGFEKDIOLCK LFIGCCIMAFI(::LDJLOIJHLOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGEAMGGJFN_LFIGCCIMAFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MIGEAMGGJFN__FGFEKDIOLCK (*)(void*, ::LDJLOIJHLOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGEAMGGJFN_LFIGCCIMAFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIGEAMGGJFN) == 0x18, "MIGEAMGGJFN size mismatch");
static_assert(offsetof(MIGEAMGGJFN, DONPDOLJFJN) == 0x10, "MIGEAMGGJFN.DONPDOLJFJN offset mismatch");
UNITYSDK_DIAG_POP
