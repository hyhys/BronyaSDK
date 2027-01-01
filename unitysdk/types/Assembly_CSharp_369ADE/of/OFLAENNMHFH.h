#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define OFLAENNMHFH_CTOR_OFFSET UNITYSDK_OFFSET(0xCF24B00)
#define OFLAENNMHFH_GET_RICHTEXTMESSAGENAME_OFFSET UNITYSDK_OFFSET(0xCF24B10)
#define OFLAENNMHFH_GET_RICHTEXTVALUEMAP_OFFSET UNITYSDK_OFFSET(0xCF24B80)

namespace offsets {
struct OFLAENNMHFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67835u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF24B00u;
    static constexpr ::std::uintptr_t kRva_get_RichTextMessageName = 0xCF24B10u;
    static constexpr int kSlot_get_RichTextMessageName = 5;
    static constexpr ::std::uintptr_t kRva_get_RichTextValueMap = 0xCF24B80u;
    static constexpr int kSlot_get_RichTextValueMap = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFLAENNMHFH_TypeDefinitionIndex = 67835u;
#pragma pack(push, 1)
class OFLAENNMHFH : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF24B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFLAENNMHFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFLAENNMHFH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RichTextMessageName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RichTextMessageName { static constexpr ::std::uintptr_t rva = 0xCF24B10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_RichTextMessageName"; using Fn = Fn_get_RichTextMessageName; };
    ::System::String* get_RichTextMessageName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFLAENNMHFH_GET_RICHTEXTMESSAGENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFLAENNMHFH_GET_RICHTEXTMESSAGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_RichTextMessageName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_RichTextValueMap = ::Il2CppDictionary<::System::String*, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RichTextValueMap { static constexpr ::std::uintptr_t rva = 0xCF24B80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_RichTextValueMap"; using Fn = Fn_get_RichTextValueMap; };
    ::Il2CppDictionary<::System::String*, ::System::UInt32>* get_RichTextValueMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFLAENNMHFH_GET_RICHTEXTVALUEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFLAENNMHFH_GET_RICHTEXTVALUEMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::System::String*, ::System::UInt32>* CallVirtual_get_RichTextValueMap() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::System::String*, ::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFLAENNMHFH) == 0x28, "OFLAENNMHFH size mismatch");
UNITYSDK_DIAG_POP
