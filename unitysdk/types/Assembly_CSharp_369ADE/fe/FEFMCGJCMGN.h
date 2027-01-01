#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEFMCGJCMGN_CTOR_OFFSET UNITYSDK_OFFSET(0x17129440)
#define FEFMCGJCMGN_CBENHKLNMPE_OFFSET UNITYSDK_OFFSET(0x17129460)
#define FEFMCGJCMGN_LPBJDOMPMNA_OFFSET UNITYSDK_OFFSET(0x17129550)
#define FEFMCGJCMGN_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x171295B0)
#define FEFMCGJCMGN_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0x17129630)

namespace offsets {
struct FEFMCGJCMGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68594u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENFAMOIAMGL = 0x10u;
    static constexpr ::std::size_t kField_IDBDHGEGDCP = 0x18u;
    static constexpr ::std::size_t kField_GKEKGFBNNKF = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17129440u;
    static constexpr ::std::uintptr_t kRva_CBENHKLNMPE = 0x17129460u;
    static constexpr ::std::uintptr_t kRva_LPBJDOMPMNA = 0x17129550u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0x171295B0u;
    static constexpr int kSlot_get_IsActive = 4;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0x17129630u;
    static constexpr int kSlot_get_IsShow = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEFMCGJCMGN_TypeDefinitionIndex = 68594u;
#pragma pack(push, 1)
class FEFMCGJCMGN : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightTrait* ENFAMOIAMGL; // 0x10
    ::System::UInt32 IDBDHGEGDCP; // 0x18
    ::System::UInt32 GKEKGFBNNKF; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17129440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::UInt32>* a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEFMCGJCMGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEFMCGJCMGN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CBENHKLNMPE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CBENHKLNMPE { static constexpr ::std::uintptr_t rva = 0x17129460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBENHKLNMPE"; using Fn = Fn_CBENHKLNMPE; };
    ::System::UInt32 CBENHKLNMPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEFMCGJCMGN_CBENHKLNMPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEFMCGJCMGN_CBENHKLNMPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LPBJDOMPMNA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LPBJDOMPMNA { static constexpr ::std::uintptr_t rva = 0x17129550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPBJDOMPMNA"; using Fn = Fn_LPBJDOMPMNA; };
    ::System::Boolean LPBJDOMPMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEFMCGJCMGN_LPBJDOMPMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEFMCGJCMGN_LPBJDOMPMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0x171295B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEFMCGJCMGN_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEFMCGJCMGN_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0x17129630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEFMCGJCMGN_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEFMCGJCMGN_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEFMCGJCMGN) == 0x20, "FEFMCGJCMGN size mismatch");
static_assert(offsetof(FEFMCGJCMGN, ENFAMOIAMGL) == 0x10, "FEFMCGJCMGN.ENFAMOIAMGL offset mismatch");
static_assert(offsetof(FEFMCGJCMGN, IDBDHGEGDCP) == 0x18, "FEFMCGJCMGN.IDBDHGEGDCP offset mismatch");
static_assert(offsetof(FEFMCGJCMGN, GKEKGFBNNKF) == 0x1C, "FEFMCGJCMGN.GKEKGFBNNKF offset mismatch");
UNITYSDK_DIAG_POP
