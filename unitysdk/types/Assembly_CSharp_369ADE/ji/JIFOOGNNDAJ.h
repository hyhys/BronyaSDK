#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define JIFOOGNNDAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC0F99E0)
#define JIFOOGNNDAJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC0F9AC0)
#define JIFOOGNNDAJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC0F9D00)
#define JIFOOGNNDAJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC0FA060)
#define JIFOOGNNDAJ_TICK_OFFSET UNITYSDK_OFFSET(0xC0FA1E0)
#define JIFOOGNNDAJ_IFDJLBCOBNC_OFFSET UNITYSDK_OFFSET(0xC0FA380)
#define JIFOOGNNDAJ_CEMMNJFEOJN_OFFSET UNITYSDK_OFFSET(0xC0FA300)

namespace offsets {
struct JIFOOGNNDAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61371u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_HIJOAMLICNE = 0x20u;
    static constexpr ::std::size_t kField_FOHLNOOAIFK = 0x28u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x30u;
    static constexpr ::std::size_t kField_GOOKJDJGMGD = 0x38u;
    static constexpr ::std::size_t kField_CPLCHJNPGJK = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0F99E0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC0F9AC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC0F9D00u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC0FA060u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC0FA1E0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_IFDJLBCOBNC = 0xC0FA380u;
    static constexpr ::std::uintptr_t kRva_CEMMNJFEOJN = 0xC0FA300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIFOOGNNDAJ_TypeDefinitionIndex = 61371u;
#pragma pack(push, 1)
class JIFOOGNNDAJ : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::WolfBroPuzzleGameDataListener* IGHAHBNLIJA; // 0x18
    ::RPG::Client::MonoWolfBroCustomData* HIJOAMLICNE; // 0x20
    ::KFELGAIGHAP* FOHLNOOAIFK; // 0x28
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x30
    ::KFELGAIGHAP* GOOKJDJGMGD; // 0x38
    ::System::Boolean CPLCHJNPGJK; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WolfBroPuzzleGameDataListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0F99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WolfBroPuzzleGameDataListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIFOOGNNDAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WolfBroPuzzleGameDataListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIFOOGNNDAJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC0F9AC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIFOOGNNDAJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIFOOGNNDAJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC0F9D00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIFOOGNNDAJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIFOOGNNDAJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC0FA060u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIFOOGNNDAJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIFOOGNNDAJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC0FA1E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIFOOGNNDAJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIFOOGNNDAJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_IFDJLBCOBNC = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IFDJLBCOBNC { static constexpr ::std::uintptr_t rva = 0xC0FA380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFDJLBCOBNC"; using Fn = Fn_IFDJLBCOBNC; };
    ::System::Void IFDJLBCOBNC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIFOOGNNDAJ_IFDJLBCOBNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIFOOGNNDAJ_IFDJLBCOBNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEMMNJFEOJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CEMMNJFEOJN { static constexpr ::std::uintptr_t rva = 0xC0FA300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEMMNJFEOJN"; using Fn = Fn_CEMMNJFEOJN; };
    ::System::Void CEMMNJFEOJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIFOOGNNDAJ_CEMMNJFEOJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIFOOGNNDAJ_CEMMNJFEOJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIFOOGNNDAJ) == 0x48, "JIFOOGNNDAJ size mismatch");
static_assert(offsetof(JIFOOGNNDAJ, IGHAHBNLIJA) == 0x18, "JIFOOGNNDAJ.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(JIFOOGNNDAJ, HIJOAMLICNE) == 0x20, "JIFOOGNNDAJ.HIJOAMLICNE offset mismatch");
static_assert(offsetof(JIFOOGNNDAJ, FOHLNOOAIFK) == 0x28, "JIFOOGNNDAJ.FOHLNOOAIFK offset mismatch");
static_assert(offsetof(JIFOOGNNDAJ, EEFMDEHLLFI) == 0x30, "JIFOOGNNDAJ.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(JIFOOGNNDAJ, GOOKJDJGMGD) == 0x38, "JIFOOGNNDAJ.GOOKJDJGMGD offset mismatch");
static_assert(offsetof(JIFOOGNNDAJ, CPLCHJNPGJK) == 0x40, "JIFOOGNNDAJ.CPLCHJNPGJK offset mismatch");
UNITYSDK_DIAG_POP
