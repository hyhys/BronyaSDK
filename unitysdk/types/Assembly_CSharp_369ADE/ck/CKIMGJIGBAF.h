#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define CKIMGJIGBAF_CTOR_OFFSET UNITYSDK_OFFSET(0xEAA73F0)
#define CKIMGJIGBAF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xEAA72F0)
#define CKIMGJIGBAF_AGIBOFIBMNA_OFFSET UNITYSDK_OFFSET(0xEAA7400)
#define CKIMGJIGBAF_GKEIFKABCNN_OFFSET UNITYSDK_OFFSET(0xEAA7500)
#define CKIMGJIGBAF_DKMDPLNCGLE_OFFSET UNITYSDK_OFFSET(0xEAA74C0)

namespace offsets {
struct CKIMGJIGBAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77777u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIFMMMMNIAL = 0x10u;
    static constexpr ::std::size_t kField_NIDCNJMNBIB = 0x18u;
    static constexpr ::std::size_t kField_OBBLBEDEKLO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAA73F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xEAA72F0u;
    static constexpr ::std::uintptr_t kRva_AGIBOFIBMNA = 0xEAA7400u;
    static constexpr int kSlot_AGIBOFIBMNA = 4;
    static constexpr ::std::uintptr_t kRva_GKEIFKABCNN = 0xEAA7500u;
    static constexpr int kSlot_GKEIFKABCNN = 5;
    static constexpr ::std::uintptr_t kRva_DKMDPLNCGLE = 0xEAA74C0u;
    static constexpr int kSlot_DKMDPLNCGLE = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKIMGJIGBAF_TypeDefinitionIndex = 77777u;
#pragma pack(push, 1)
class CKIMGJIGBAF : public ::Il2CppObject {
public:
    ::System::String* GIFMMMMNIAL; // 0x10
    ::System::Boolean NIDCNJMNBIB; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::Client::TextID OBBLBEDEKLO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAA73F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKIMGJIGBAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKIMGJIGBAF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CKIMGJIGBAF* (*)(::RPG::GameCore::TextJoinConfigRow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xEAA72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CKIMGJIGBAF* BPLPBPMEODA(::RPG::GameCore::TextJoinConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKIMGJIGBAF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKIMGJIGBAF* (*)(::RPG::GameCore::TextJoinConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKIMGJIGBAF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AGIBOFIBMNA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AGIBOFIBMNA { static constexpr ::std::uintptr_t rva = 0xEAA7400u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AGIBOFIBMNA"; using Fn = Fn_AGIBOFIBMNA; };
    ::System::String* AGIBOFIBMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKIMGJIGBAF_AGIBOFIBMNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKIMGJIGBAF_AGIBOFIBMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_AGIBOFIBMNA() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GKEIFKABCNN = ::System::Void (*)(void*, ::JCDNAGMDELF*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GKEIFKABCNN { static constexpr ::std::uintptr_t rva = 0xEAA7500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GKEIFKABCNN"; using Fn = Fn_GKEIFKABCNN; };
    ::System::Void GKEIFKABCNN(::JCDNAGMDELF* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKIMGJIGBAF_GKEIFKABCNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCDNAGMDELF*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKIMGJIGBAF_GKEIFKABCNN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GKEIFKABCNN(::JCDNAGMDELF* a1, ::System::Boolean* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_DKMDPLNCGLE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DKMDPLNCGLE { static constexpr ::std::uintptr_t rva = 0xEAA74C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DKMDPLNCGLE"; using Fn = Fn_DKMDPLNCGLE; };
    ::System::Boolean DKMDPLNCGLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKIMGJIGBAF_DKMDPLNCGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKIMGJIGBAF_DKMDPLNCGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DKMDPLNCGLE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKIMGJIGBAF) == 0x30, "CKIMGJIGBAF size mismatch");
static_assert(offsetof(CKIMGJIGBAF, GIFMMMMNIAL) == 0x10, "CKIMGJIGBAF.GIFMMMMNIAL offset mismatch");
static_assert(offsetof(CKIMGJIGBAF, NIDCNJMNBIB) == 0x18, "CKIMGJIGBAF.NIDCNJMNBIB offset mismatch");
static_assert(offsetof(CKIMGJIGBAF, OBBLBEDEKLO) == 0x20, "CKIMGJIGBAF.OBBLBEDEKLO offset mismatch");
UNITYSDK_DIAG_POP
