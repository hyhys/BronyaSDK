#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFKDGJOIHDH_CTOR_OFFSET UNITYSDK_OFFSET(0xC93A950)
#define MFKDGJOIHDH_GET_CACHEKEY_OFFSET UNITYSDK_OFFSET(0xC93A860)
#define MFKDGJOIHDH_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0xC93A8B0)
#define MFKDGJOIHDH_HONGLJECAAC_OFFSET UNITYSDK_OFFSET(0xC93A900)

namespace offsets {
struct MFKDGJOIHDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84791u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC93A950u;
    static constexpr ::std::uintptr_t kRva_get_CacheKey = 0xC93A860u;
    static constexpr int kSlot_get_CacheKey = 8;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0xC93A8B0u;
    static constexpr int kSlot_JBIOGKPHKKC = 6;
    static constexpr ::std::uintptr_t kRva_HONGLJECAAC = 0xC93A900u;
    static constexpr int kSlot_HONGLJECAAC = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFKDGJOIHDH_TypeDefinitionIndex = 84791u;
#pragma pack(push, 1)
class MFKDGJOIHDH : public ::Il2CppObject {
public:
    ::NGBKGFHBAMF* IBPBJBOKKMF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NGBKGFHBAMF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC93A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NGBKGFHBAMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKDGJOIHDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGBKGFHBAMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKDGJOIHDH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CacheKey = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheKey { static constexpr ::std::uintptr_t rva = 0xC93A860u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CacheKey"; using Fn = Fn_get_CacheKey; };
    ::System::Int32 get_CacheKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKDGJOIHDH_GET_CACHEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKDGJOIHDH_GET_CACHEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CacheKey() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_JBIOGKPHKKC = ::RPG::Client::MechCraft::MechCraftEffectType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0xC93A8B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::Client::MechCraft::MechCraftEffectType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKDGJOIHDH_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftEffectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKDGJOIHDH_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::MechCraftEffectType CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::MechCraftEffectType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HONGLJECAAC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HONGLJECAAC { static constexpr ::std::uintptr_t rva = 0xC93A900u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HONGLJECAAC"; using Fn = Fn_HONGLJECAAC; };
    ::Il2CppObject* HONGLJECAAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFKDGJOIHDH_HONGLJECAAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFKDGJOIHDH_HONGLJECAAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_HONGLJECAAC() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFKDGJOIHDH) == 0x18, "MFKDGJOIHDH size mismatch");
static_assert(offsetof(MFKDGJOIHDH, IBPBJBOKKMF) == 0x10, "MFKDGJOIHDH.IBPBJBOKKMF offset mismatch");
UNITYSDK_DIAG_POP
