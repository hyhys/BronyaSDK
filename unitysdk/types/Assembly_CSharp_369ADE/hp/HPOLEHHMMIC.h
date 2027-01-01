#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPOLEHHMMIC_CTOR_OFFSET UNITYSDK_OFFSET(0x178BB8A0)
#define HPOLEHHMMIC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x178BB920)
#define HPOLEHHMMIC_GEHGFKCEKII_OFFSET UNITYSDK_OFFSET(0x178BB9C0)
#define HPOLEHHMMIC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x178BBAC0)
#define HPOLEHHMMIC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178BBB40)
#define HPOLEHHMMIC_KGAFHLGGNHJ_OFFSET UNITYSDK_OFFSET(0x178BBC80)

namespace offsets {
struct HPOLEHHMMIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63460u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGOLPCMCNNM = 0x10u;
    static constexpr ::std::size_t kField_AJMCGNIDAEA = 0x18u;
    static constexpr ::std::size_t kField_ANGACHKEMLG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178BB8A0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x178BB920u;
    static constexpr ::std::uintptr_t kRva_GEHGFKCEKII = 0x178BB9C0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x178BBAC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x178BBB40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KGAFHLGGNHJ = 0x178BBC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPOLEHHMMIC_TypeDefinitionIndex = 63460u;
#pragma pack(push, 1)
class HPOLEHHMMIC : public ::Il2CppObject {
public:
    ::KFELGAIGHAP* FGOLPCMCNNM; // 0x10
    ::RPG::GameCore::TrackPhotoEvent* AJMCGNIDAEA; // 0x18
    ::System::Boolean ANGACHKEMLG; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TrackPhotoEvent*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178BB8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TrackPhotoEvent* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPOLEHHMMIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TrackPhotoEvent*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPOLEHHMMIC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x178BB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPOLEHHMMIC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPOLEHHMMIC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEHGFKCEKII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEHGFKCEKII { static constexpr ::std::uintptr_t rva = 0x178BB9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEHGFKCEKII"; using Fn = Fn_GEHGFKCEKII; };
    ::System::Void GEHGFKCEKII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPOLEHHMMIC_GEHGFKCEKII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPOLEHHMMIC_GEHGFKCEKII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x178BBAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPOLEHHMMIC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPOLEHHMMIC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x178BBB40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPOLEHHMMIC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPOLEHHMMIC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KGAFHLGGNHJ = ::System::Int32 (*)(void*, ::HPOLEHHMMIC*, const ::MethodInfo*);
    struct Hook_KGAFHLGGNHJ { static constexpr ::std::uintptr_t rva = 0x178BBC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGAFHLGGNHJ"; using Fn = Fn_KGAFHLGGNHJ; };
    ::System::Int32 KGAFHLGGNHJ(::HPOLEHHMMIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPOLEHHMMIC_KGAFHLGGNHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HPOLEHHMMIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPOLEHHMMIC_KGAFHLGGNHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPOLEHHMMIC) == 0x28, "HPOLEHHMMIC size mismatch");
static_assert(offsetof(HPOLEHHMMIC, FGOLPCMCNNM) == 0x10, "HPOLEHHMMIC.FGOLPCMCNNM offset mismatch");
static_assert(offsetof(HPOLEHHMMIC, AJMCGNIDAEA) == 0x18, "HPOLEHHMMIC.AJMCGNIDAEA offset mismatch");
static_assert(offsetof(HPOLEHHMMIC, ANGACHKEMLG) == 0x20, "HPOLEHHMMIC.ANGACHKEMLG offset mismatch");
UNITYSDK_DIAG_POP
