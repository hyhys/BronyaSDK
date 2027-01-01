#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBKAJNHMKOI_CTOR_OFFSET UNITYSDK_OFFSET(0x173CBC90)
#define GBKAJNHMKOI_DKHAELEDPGC_OFFSET UNITYSDK_OFFSET(0x173CB510)
#define GBKAJNHMKOI_ILOOAAHDBLJ_OFFSET UNITYSDK_OFFSET(0x173CB790)
#define GBKAJNHMKOI_JHHBNJEEFGA_OFFSET UNITYSDK_OFFSET(0x173CBA10)

namespace offsets {
struct GBKAJNHMKOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87680u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173CBC90u;
    static constexpr ::std::uintptr_t kRva_DKHAELEDPGC = 0x173CB510u;
    static constexpr ::std::uintptr_t kRva_ILOOAAHDBLJ = 0x173CB790u;
    static constexpr ::std::uintptr_t kRva_JHHBNJEEFGA = 0x173CBA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBKAJNHMKOI_TypeDefinitionIndex = 87680u;
#pragma pack(push, 1)
class GBKAJNHMKOI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173CBC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBKAJNHMKOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBKAJNHMKOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKHAELEDPGC = ::Il2CppDictionary<::System::UInt32, ::EOILLAEEDLN*>* (*)(void*, const ::MethodInfo*);
    struct Hook_DKHAELEDPGC { static constexpr ::std::uintptr_t rva = 0x173CB510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKHAELEDPGC"; using Fn = Fn_DKHAELEDPGC; };
    ::Il2CppDictionary<::System::UInt32, ::EOILLAEEDLN*>* DKHAELEDPGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBKAJNHMKOI_DKHAELEDPGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::EOILLAEEDLN*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBKAJNHMKOI_DKHAELEDPGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ILOOAAHDBLJ = ::Il2CppDictionary<::System::UInt32, ::FLAMBPKHGEA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_ILOOAAHDBLJ { static constexpr ::std::uintptr_t rva = 0x173CB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILOOAAHDBLJ"; using Fn = Fn_ILOOAAHDBLJ; };
    ::Il2CppDictionary<::System::UInt32, ::FLAMBPKHGEA*>* ILOOAAHDBLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBKAJNHMKOI_ILOOAAHDBLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::FLAMBPKHGEA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBKAJNHMKOI_ILOOAAHDBLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JHHBNJEEFGA = ::Il2CppDictionary<::System::UInt32, ::ANJJOEGAEAN*>* (*)(void*, const ::MethodInfo*);
    struct Hook_JHHBNJEEFGA { static constexpr ::std::uintptr_t rva = 0x173CBA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHHBNJEEFGA"; using Fn = Fn_JHHBNJEEFGA; };
    ::Il2CppDictionary<::System::UInt32, ::ANJJOEGAEAN*>* JHHBNJEEFGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBKAJNHMKOI_JHHBNJEEFGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::ANJJOEGAEAN*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBKAJNHMKOI_JHHBNJEEFGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBKAJNHMKOI) == 0x10, "GBKAJNHMKOI size mismatch");
UNITYSDK_DIAG_POP
