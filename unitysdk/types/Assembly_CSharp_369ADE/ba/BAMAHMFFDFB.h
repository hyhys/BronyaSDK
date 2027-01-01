#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BAMAHMFFDFB_CTOR_OFFSET UNITYSDK_OFFSET(0x17955D30)
#define BAMAHMFFDFB_IJKPJINOHHF_OFFSET UNITYSDK_OFFSET(0x17955B80)
#define BAMAHMFFDFB_IJKPJINOHHF_OFFSET_2 UNITYSDK_OFFSET(0x17955C10)
#define BAMAHMFFDFB_NNBFNHLFCKA_OFFSET UNITYSDK_OFFSET(0x17955CA0)

namespace offsets {
struct BAMAHMFFDFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85765u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17955D30u;
    static constexpr ::std::uintptr_t kRva_IJKPJINOHHF = 0x17955B80u;
    static constexpr int kSlot_IJKPJINOHHF = 4;
    static constexpr ::std::uintptr_t kRva_IJKPJINOHHF_2 = 0x17955C10u;
    static constexpr int kSlot_IJKPJINOHHF_2 = 5;
    static constexpr ::std::uintptr_t kRva_NNBFNHLFCKA = 0x17955CA0u;
    static constexpr int kSlot_NNBFNHLFCKA = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAMAHMFFDFB_TypeDefinitionIndex = 85765u;
#pragma pack(push, 1)
class BAMAHMFFDFB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17955D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMAHMFFDFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMAHMFFDFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJKPJINOHHF = ::System::String* (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_IJKPJINOHHF { static constexpr ::std::uintptr_t rva = 0x17955B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IJKPJINOHHF"; using Fn = Fn_IJKPJINOHHF; };
    ::System::String* IJKPJINOHHF(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMAHMFFDFB_IJKPJINOHHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMAHMFFDFB_IJKPJINOHHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_IJKPJINOHHF(::RPG::Client::TextID a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IJKPJINOHHF_2 = ::System::String* (*)(void*, ::RPG::Client::TextID, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*);
    struct Hook_IJKPJINOHHF_2 { static constexpr ::std::uintptr_t rva = 0x17955C10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IJKPJINOHHF"; using Fn = Fn_IJKPJINOHHF_2; };
    ::System::String* IJKPJINOHHF_2(::RPG::Client::TextID a1, ::RPG::Client::ITextProcessorContextProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMAHMFFDFB_IJKPJINOHHF_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::TextID, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMAHMFFDFB_IJKPJINOHHF_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_IJKPJINOHHF_2(::RPG::Client::TextID a1, ::RPG::Client::ITextProcessorContextProvider* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_NNBFNHLFCKA = ::System::String* (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_NNBFNHLFCKA { static constexpr ::std::uintptr_t rva = 0x17955CA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NNBFNHLFCKA"; using Fn = Fn_NNBFNHLFCKA; };
    ::System::String* NNBFNHLFCKA(::RPG::Client::TextID a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAMAHMFFDFB_NNBFNHLFCKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAMAHMFFDFB_NNBFNHLFCKA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_NNBFNHLFCKA(::RPG::Client::TextID a1, ::Il2CppArray<::Il2CppObject*>* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAMAHMFFDFB) == 0x10, "BAMAHMFFDFB size mismatch");
UNITYSDK_DIAG_POP
