#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/he/HEAIEBHLCMJ.h"

#define NFJIADFIJKO_CTOR_OFFSET UNITYSDK_OFFSET(0xCC18560)
#define NFJIADFIJKO_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCC17A20)
#define NFJIADFIJKO_IGPPKKOALDE_OFFSET UNITYSDK_OFFSET(0xCC17AC0)
#define NFJIADFIJKO_KPMAJCLMOKK_OFFSET UNITYSDK_OFFSET(0xCC17DC0)
#define NFJIADFIJKO_OHBNKHOOIAB_OFFSET UNITYSDK_OFFSET(0xCC18030)
#define NFJIADFIJKO_HHKGFILKNAC_OFFSET UNITYSDK_OFFSET(0xCC182E0)

namespace offsets {
struct NFJIADFIJKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62341u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPJKJIPGHAD = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC18560u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCC17A20u;
    static constexpr int kSlot_HADOHLNHHGB = 4;
    static constexpr ::std::uintptr_t kRva_IGPPKKOALDE = 0xCC17AC0u;
    static constexpr ::std::uintptr_t kRva_KPMAJCLMOKK = 0xCC17DC0u;
    static constexpr ::std::uintptr_t kRva_OHBNKHOOIAB = 0xCC18030u;
    static constexpr ::std::uintptr_t kRva_HHKGFILKNAC = 0xCC182E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFJIADFIJKO_TypeDefinitionIndex = 62341u;
#pragma pack(push, 1)
class NFJIADFIJKO : public ::HEAIEBHLCMJ {
public:
    ::Il2CppDictionary<::System::String*, ::System::Int32>* CPJKJIPGHAD; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC18560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFJIADFIJKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFJIADFIJKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCC17A20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFJIADFIJKO_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFJIADFIJKO_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IGPPKKOALDE = ::UnityEngine::Object* (*)(void*, ::System::String*, ::RPG::Client::CachedAssetLogicType, const ::MethodInfo*);
    struct Hook_IGPPKKOALDE { static constexpr ::std::uintptr_t rva = 0xCC17AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGPPKKOALDE"; using Fn = Fn_IGPPKKOALDE; };
    ::UnityEngine::Object* IGPPKKOALDE(::System::String* a1, ::RPG::Client::CachedAssetLogicType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFJIADFIJKO_IGPPKKOALDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::System::String*, ::RPG::Client::CachedAssetLogicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFJIADFIJKO_IGPPKKOALDE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KPMAJCLMOKK = ::System::Int32 (*)(void*, ::System::String*, ::RPG::Client::CachedAssetLogicType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPMAJCLMOKK { static constexpr ::std::uintptr_t rva = 0xCC17DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPMAJCLMOKK"; using Fn = Fn_KPMAJCLMOKK; };
    ::System::Int32 KPMAJCLMOKK(::System::String* a1, ::RPG::Client::CachedAssetLogicType a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFJIADFIJKO_KPMAJCLMOKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::RPG::Client::CachedAssetLogicType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFJIADFIJKO_KPMAJCLMOKK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OHBNKHOOIAB = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OHBNKHOOIAB { static constexpr ::std::uintptr_t rva = 0xCC18030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHBNKHOOIAB"; using Fn = Fn_OHBNKHOOIAB; };
    ::System::Boolean OHBNKHOOIAB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFJIADFIJKO_OHBNKHOOIAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFJIADFIJKO_OHBNKHOOIAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHKGFILKNAC = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HHKGFILKNAC { static constexpr ::std::uintptr_t rva = 0xCC182E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHKGFILKNAC"; using Fn = Fn_HHKGFILKNAC; };
    ::System::Boolean HHKGFILKNAC(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFJIADFIJKO_HHKGFILKNAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFJIADFIJKO_HHKGFILKNAC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFJIADFIJKO) == 0x48, "NFJIADFIJKO size mismatch");
static_assert(offsetof(NFJIADFIJKO, CPJKJIPGHAD) == 0x40, "NFJIADFIJKO.CPJKJIPGHAD offset mismatch");
UNITYSDK_DIAG_POP
