#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/lo/LogTag.h"

#define PGNFCEBLDHJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD367B80)
#define PGNFCEBLDHJ_AHGECLOADDM_OFFSET UNITYSDK_OFFSET(0xD367C00)
#define PGNFCEBLDHJ_IFCJLAGMDAI_OFFSET UNITYSDK_OFFSET(0xD367C50)
#define PGNFCEBLDHJ_GFEDFLDPPEC_OFFSET UNITYSDK_OFFSET(0xD367C90)
#define PGNFCEBLDHJ_AEOJHLNBLDO_OFFSET UNITYSDK_OFFSET(0xD367D50)
#define PGNFCEBLDHJ_DAINANEFMCH_OFFSET UNITYSDK_OFFSET(0xD367FF0)

namespace offsets {
struct PGNFCEBLDHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72571u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBLMOBNAOJE = 0x10u;
    static constexpr ::std::size_t kField_IOOEMMBEKPM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD367B80u;
    static constexpr ::std::uintptr_t kRva_AHGECLOADDM = 0xD367C00u;
    static constexpr ::std::uintptr_t kRva_IFCJLAGMDAI = 0xD367C50u;
    static constexpr ::std::uintptr_t kRva_GFEDFLDPPEC = 0xD367C90u;
    static constexpr ::std::uintptr_t kRva_AEOJHLNBLDO = 0xD367D50u;
    static constexpr ::std::uintptr_t kRva_DAINANEFMCH = 0xD367FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGNFCEBLDHJ_TypeDefinitionIndex = 72571u;
#pragma pack(push, 1)
class PGNFCEBLDHJ : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::POEELJNJAAO*>* NBLMOBNAOJE; // 0x10
    ::RPG::LogTag IOOEMMBEKPM; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::LogTag, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD367B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::LogTag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGNFCEBLDHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LogTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGNFCEBLDHJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHGECLOADDM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AHGECLOADDM { static constexpr ::std::uintptr_t rva = 0xD367C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHGECLOADDM"; using Fn = Fn_AHGECLOADDM; };
    ::System::Int32 AHGECLOADDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGNFCEBLDHJ_AHGECLOADDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGNFCEBLDHJ_AHGECLOADDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFCJLAGMDAI = ::RPG::LogTag (*)(void*, const ::MethodInfo*);
    struct Hook_IFCJLAGMDAI { static constexpr ::std::uintptr_t rva = 0xD367C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFCJLAGMDAI"; using Fn = Fn_IFCJLAGMDAI; };
    ::RPG::LogTag IFCJLAGMDAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGNFCEBLDHJ_IFCJLAGMDAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LogTag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGNFCEBLDHJ_IFCJLAGMDAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GFEDFLDPPEC = ::System::Boolean (*)(void*, ::System::UInt32, ::POEELJNJAAO*, const ::MethodInfo*);
    struct Hook_GFEDFLDPPEC { static constexpr ::std::uintptr_t rva = 0xD367C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFEDFLDPPEC"; using Fn = Fn_GFEDFLDPPEC; };
    ::System::Boolean GFEDFLDPPEC(::System::UInt32 a1, ::POEELJNJAAO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGNFCEBLDHJ_GFEDFLDPPEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::POEELJNJAAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGNFCEBLDHJ_GFEDFLDPPEC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AEOJHLNBLDO = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AEOJHLNBLDO { static constexpr ::std::uintptr_t rva = 0xD367D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOJHLNBLDO"; using Fn = Fn_AEOJHLNBLDO; };
    ::System::Boolean AEOJHLNBLDO(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGNFCEBLDHJ_AEOJHLNBLDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGNFCEBLDHJ_AEOJHLNBLDO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DAINANEFMCH = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_DAINANEFMCH { static constexpr ::std::uintptr_t rva = 0xD367FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAINANEFMCH"; using Fn = Fn_DAINANEFMCH; };
    ::System::Void DAINANEFMCH(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGNFCEBLDHJ_DAINANEFMCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGNFCEBLDHJ_DAINANEFMCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGNFCEBLDHJ) == 0x20, "PGNFCEBLDHJ size mismatch");
static_assert(offsetof(PGNFCEBLDHJ, NBLMOBNAOJE) == 0x10, "PGNFCEBLDHJ.NBLMOBNAOJE offset mismatch");
static_assert(offsetof(PGNFCEBLDHJ, IOOEMMBEKPM) == 0x18, "PGNFCEBLDHJ.IOOEMMBEKPM offset mismatch");
UNITYSDK_DIAG_POP
