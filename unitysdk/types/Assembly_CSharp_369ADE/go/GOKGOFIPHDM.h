#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOKGOFIPHDM_CTOR_OFFSET UNITYSDK_OFFSET(0x175E0980)
#define GOKGOFIPHDM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x175E09B0)
#define GOKGOFIPHDM_GEAIBGBGFDF_OFFSET UNITYSDK_OFFSET(0x175E0A20)
#define GOKGOFIPHDM_ADLMFDCIJAJ_OFFSET UNITYSDK_OFFSET(0x175E0C90)

namespace offsets {
struct GOKGOFIPHDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57930u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175E0980u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x175E09B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_GEAIBGBGFDF = 0x175E0A20u;
    static constexpr ::std::uintptr_t kRva_ADLMFDCIJAJ = 0x175E0C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOKGOFIPHDM_TypeDefinitionIndex = 57930u;
#pragma pack(push, 1)
class GOKGOFIPHDM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::FFHMNHPIJNH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175E0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::FFHMNHPIJNH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOKGOFIPHDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::FFHMNHPIJNH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOKGOFIPHDM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x175E09B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOKGOFIPHDM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOKGOFIPHDM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GEAIBGBGFDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEAIBGBGFDF { static constexpr ::std::uintptr_t rva = 0x175E0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEAIBGBGFDF"; using Fn = Fn_GEAIBGBGFDF; };
    ::System::Void GEAIBGBGFDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOKGOFIPHDM_GEAIBGBGFDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOKGOFIPHDM_GEAIBGBGFDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADLMFDCIJAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADLMFDCIJAJ { static constexpr ::std::uintptr_t rva = 0x175E0C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADLMFDCIJAJ"; using Fn = Fn_ADLMFDCIJAJ; };
    ::System::Void ADLMFDCIJAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOKGOFIPHDM_ADLMFDCIJAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOKGOFIPHDM_ADLMFDCIJAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
