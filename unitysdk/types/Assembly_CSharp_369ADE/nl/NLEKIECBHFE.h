#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLEKIECBHFE_CTOR_OFFSET UNITYSDK_OFFSET(0xCCFB050)
#define NLEKIECBHFE_AKJABINEGDJ_OFFSET UNITYSDK_OFFSET(0xCCFB0A0)
#define NLEKIECBHFE_IDFGDJEPFIK_OFFSET UNITYSDK_OFFSET(0xCCFB930)
#define NLEKIECBHFE_GPLCMHDFMEK_OFFSET UNITYSDK_OFFSET(0xCCFC0C0)

namespace offsets {
struct NLEKIECBHFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83848u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHDMPIOFBLD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCFB050u;
    static constexpr ::std::uintptr_t kRva_AKJABINEGDJ = 0xCCFB0A0u;
    static constexpr int kSlot_AKJABINEGDJ = 4;
    static constexpr ::std::uintptr_t kRva_IDFGDJEPFIK = 0xCCFB930u;
    static constexpr ::std::uintptr_t kRva_GPLCMHDFMEK = 0xCCFC0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLEKIECBHFE_TypeDefinitionIndex = 83848u;
#pragma pack(push, 1)
class NLEKIECBHFE : public ::Il2CppObject {
public:
    ::KIAMMMCBMJC* AHDMPIOFBLD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KIAMMMCBMJC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCFB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KIAMMMCBMJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLEKIECBHFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIAMMMCBMJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLEKIECBHFE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKJABINEGDJ = ::BGIPKMPPBAL* (*)(void*, const ::MethodInfo*);
    struct Hook_AKJABINEGDJ { static constexpr ::std::uintptr_t rva = 0xCCFB0A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AKJABINEGDJ"; using Fn = Fn_AKJABINEGDJ; };
    ::BGIPKMPPBAL* AKJABINEGDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLEKIECBHFE_AKJABINEGDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BGIPKMPPBAL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLEKIECBHFE_AKJABINEGDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BGIPKMPPBAL* CallVirtual_AKJABINEGDJ() {
        return ::unitysdk::invoke_virtual<::BGIPKMPPBAL*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IDFGDJEPFIK = ::System::Void (*)(::Il2CppArray<::RPG::GameCore::RedDotNodeConfig*>*, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>*, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>*, const ::MethodInfo*);
    struct Hook_IDFGDJEPFIK { static constexpr ::std::uintptr_t rva = 0xCCFB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDFGDJEPFIK"; using Fn = Fn_IDFGDJEPFIK; };
    static ::System::Void IDFGDJEPFIK(::Il2CppArray<::RPG::GameCore::RedDotNodeConfig*>* a1, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>* a2, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLEKIECBHFE_IDFGDJEPFIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::RPG::GameCore::RedDotNodeConfig*>*, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>*, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLEKIECBHFE_IDFGDJEPFIK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GPLCMHDFMEK = ::Il2CppObject* (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GPLCMHDFMEK { static constexpr ::std::uintptr_t rva = 0xCCFC0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLCMHDFMEK"; using Fn = Fn_GPLCMHDFMEK; };
    static ::Il2CppObject* GPLCMHDFMEK(::Il2CppArray<::System::UInt32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLEKIECBHFE_GPLCMHDFMEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLEKIECBHFE_GPLCMHDFMEK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLEKIECBHFE) == 0x18, "NLEKIECBHFE size mismatch");
static_assert(offsetof(NLEKIECBHFE, AHDMPIOFBLD) == 0x10, "NLEKIECBHFE.AHDMPIOFBLD offset mismatch");
UNITYSDK_DIAG_POP
