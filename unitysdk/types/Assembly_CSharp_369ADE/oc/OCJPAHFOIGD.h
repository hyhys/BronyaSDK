#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCJPAHFOIGD_CTOR_OFFSET UNITYSDK_OFFSET(0xCE8C660)
#define OCJPAHFOIGD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCE8CA10)
#define OCJPAHFOIGD_PHBBLFOICJJ_OFFSET UNITYSDK_OFFSET(0xCE8CC00)
#define OCJPAHFOIGD_HIMJHKLMOFO_OFFSET UNITYSDK_OFFSET(0xCE8CD80)
#define OCJPAHFOIGD_MLGDOCLAKEO_OFFSET UNITYSDK_OFFSET(0xCE8CEB0)
#define OCJPAHFOIGD_HHCCENGCMMN_OFFSET UNITYSDK_OFFSET(0xCE8CD20)

namespace offsets {
struct OCJPAHFOIGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70441u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x10u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE8C660u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCE8CA10u;
    static constexpr ::std::uintptr_t kRva_PHBBLFOICJJ = 0xCE8CC00u;
    static constexpr ::std::uintptr_t kRva_HIMJHKLMOFO = 0xCE8CD80u;
    static constexpr ::std::uintptr_t kRva_MLGDOCLAKEO = 0xCE8CEB0u;
    static constexpr ::std::uintptr_t kRva_HHCCENGCMMN = 0xCE8CD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCJPAHFOIGD_TypeDefinitionIndex = 70441u;
#pragma pack(push, 1)
class OCJPAHFOIGD : public ::Il2CppObject {
public:
    ::OJFHLDGCFOD* IBPBJBOKKMF; // 0x10
    ::RPG::GameCore::RogueNPCConfig* IGHAHBNLIJA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OJFHLDGCFOD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE8C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OJFHLDGCFOD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCJPAHFOIGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJFHLDGCFOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCJPAHFOIGD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OCJPAHFOIGD* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCE8CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OCJPAHFOIGD* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCJPAHFOIGD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCJPAHFOIGD* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCJPAHFOIGD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PHBBLFOICJJ = ::RPG::GameCore::RogueNPCDialogueConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PHBBLFOICJJ { static constexpr ::std::uintptr_t rva = 0xCE8CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHBBLFOICJJ"; using Fn = Fn_PHBBLFOICJJ; };
    ::RPG::GameCore::RogueNPCDialogueConfig* PHBBLFOICJJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCJPAHFOIGD_PHBBLFOICJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueNPCDialogueConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCJPAHFOIGD_PHBBLFOICJJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIMJHKLMOFO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIMJHKLMOFO { static constexpr ::std::uintptr_t rva = 0xCE8CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIMJHKLMOFO"; using Fn = Fn_HIMJHKLMOFO; };
    ::System::UInt32 HIMJHKLMOFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCJPAHFOIGD_HIMJHKLMOFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCJPAHFOIGD_HIMJHKLMOFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLGDOCLAKEO = ::RPG::GameCore::RogueDialogueType (*)(void*, const ::MethodInfo*);
    struct Hook_MLGDOCLAKEO { static constexpr ::std::uintptr_t rva = 0xCE8CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLGDOCLAKEO"; using Fn = Fn_MLGDOCLAKEO; };
    ::RPG::GameCore::RogueDialogueType MLGDOCLAKEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCJPAHFOIGD_MLGDOCLAKEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueDialogueType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCJPAHFOIGD_MLGDOCLAKEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHCCENGCMMN = ::Il2CppArray<::RPG::GameCore::RogueNPCDialogueConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_HHCCENGCMMN { static constexpr ::std::uintptr_t rva = 0xCE8CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHCCENGCMMN"; using Fn = Fn_HHCCENGCMMN; };
    ::Il2CppArray<::RPG::GameCore::RogueNPCDialogueConfig*>* HHCCENGCMMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCJPAHFOIGD_HHCCENGCMMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::RogueNPCDialogueConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCJPAHFOIGD_HHCCENGCMMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCJPAHFOIGD) == 0x20, "OCJPAHFOIGD size mismatch");
static_assert(offsetof(OCJPAHFOIGD, IBPBJBOKKMF) == 0x10, "OCJPAHFOIGD.IBPBJBOKKMF offset mismatch");
static_assert(offsetof(OCJPAHFOIGD, IGHAHBNLIJA) == 0x18, "OCJPAHFOIGD.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
