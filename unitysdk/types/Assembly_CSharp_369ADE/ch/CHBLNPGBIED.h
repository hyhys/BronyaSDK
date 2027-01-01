#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHBLNPGBIED_CTOR_OFFSET UNITYSDK_OFFSET(0xE293160)
#define CHBLNPGBIED_APKKKGFAFNE_OFFSET UNITYSDK_OFFSET(0xE293170)
#define CHBLNPGBIED_FFIGBOBCMMK_OFFSET UNITYSDK_OFFSET(0xE293330)
#define CHBLNPGBIED_AELKHHIPHGD_OFFSET UNITYSDK_OFFSET(0xE2934F0)
#define CHBLNPGBIED_HOCNDKBLFNL_OFFSET UNITYSDK_OFFSET(0xE293530)

namespace offsets {
struct CHBLNPGBIED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86948u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x10u;
    static constexpr ::std::size_t kField_DHFNIFJGPJA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE293160u;
    static constexpr ::std::uintptr_t kRva_APKKKGFAFNE = 0xE293170u;
    static constexpr int kSlot_APKKKGFAFNE = 4;
    static constexpr ::std::uintptr_t kRva_FFIGBOBCMMK = 0xE293330u;
    static constexpr int kSlot_FFIGBOBCMMK = 5;
    static constexpr ::std::uintptr_t kRva_AELKHHIPHGD = 0xE2934F0u;
    static constexpr int kSlot_AELKHHIPHGD = 6;
    static constexpr ::std::uintptr_t kRva_HOCNDKBLFNL = 0xE293530u;
    static constexpr int kSlot_HOCNDKBLFNL = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHBLNPGBIED_TypeDefinitionIndex = 86948u;
#pragma pack(push, 1)
class CHBLNPGBIED : public ::Il2CppObject {
public:
    ::OMOEFAHFJFL* MJHHLOPFDNK; // 0x10
    ::System::UInt32 DHFNIFJGPJA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMOEFAHFJFL*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE293160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMOEFAHFJFL* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHBLNPGBIED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMOEFAHFJFL*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHBLNPGBIED_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_APKKKGFAFNE = ::Il2CppObject* (*)(void*, ::FOMDMAGLLNI*, ::System::Int32, const ::MethodInfo*);
    struct Hook_APKKKGFAFNE { static constexpr ::std::uintptr_t rva = 0xE293170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "APKKKGFAFNE"; using Fn = Fn_APKKKGFAFNE; };
    ::Il2CppObject* APKKKGFAFNE(::FOMDMAGLLNI* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHBLNPGBIED_APKKKGFAFNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::FOMDMAGLLNI*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHBLNPGBIED_APKKKGFAFNE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_APKKKGFAFNE(::FOMDMAGLLNI* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_FFIGBOBCMMK = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FFIGBOBCMMK { static constexpr ::std::uintptr_t rva = 0xE293330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FFIGBOBCMMK"; using Fn = Fn_FFIGBOBCMMK; };
    ::Il2CppObject* FFIGBOBCMMK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHBLNPGBIED_FFIGBOBCMMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHBLNPGBIED_FFIGBOBCMMK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FFIGBOBCMMK(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_AELKHHIPHGD = ::OIPLJGNIGKD* (*)(void*, const ::MethodInfo*);
    struct Hook_AELKHHIPHGD { static constexpr ::std::uintptr_t rva = 0xE2934F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AELKHHIPHGD"; using Fn = Fn_AELKHHIPHGD; };
    ::OIPLJGNIGKD* AELKHHIPHGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHBLNPGBIED_AELKHHIPHGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OIPLJGNIGKD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHBLNPGBIED_AELKHHIPHGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OIPLJGNIGKD* CallVirtual_AELKHHIPHGD() {
        return ::unitysdk::invoke_virtual<::OIPLJGNIGKD*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HOCNDKBLFNL = ::RPG::Client::Promises::IPromise* (*)(void*, ::FOMDMAGLLNI*, const ::MethodInfo*);
    struct Hook_HOCNDKBLFNL { static constexpr ::std::uintptr_t rva = 0xE293530u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HOCNDKBLFNL"; using Fn = Fn_HOCNDKBLFNL; };
    ::RPG::Client::Promises::IPromise* HOCNDKBLFNL(::FOMDMAGLLNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHBLNPGBIED_HOCNDKBLFNL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::FOMDMAGLLNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHBLNPGBIED_HOCNDKBLFNL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_HOCNDKBLFNL(::FOMDMAGLLNI* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHBLNPGBIED) == 0x20, "CHBLNPGBIED size mismatch");
static_assert(offsetof(CHBLNPGBIED, MJHHLOPFDNK) == 0x10, "CHBLNPGBIED.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(CHBLNPGBIED, DHFNIFJGPJA) == 0x18, "CHBLNPGBIED.DHFNIFJGPJA offset mismatch");
UNITYSDK_DIAG_POP
