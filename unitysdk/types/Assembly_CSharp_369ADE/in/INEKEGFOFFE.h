#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INEKEGFOFFE_CTOR_OFFSET UNITYSDK_OFFSET(0xBEA1A00)
#define INEKEGFOFFE_HONPOEGJHFN_OFFSET UNITYSDK_OFFSET(0xBEA1400)

namespace offsets {
struct INEKEGFOFFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64391u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEA1A00u;
    static constexpr ::std::uintptr_t kRva_HONPOEGJHFN = 0xBEA1400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INEKEGFOFFE_TypeDefinitionIndex = 64391u;
#pragma pack(push, 1)
class INEKEGFOFFE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEA1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INEKEGFOFFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INEKEGFOFFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HONPOEGJHFN = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmGroup*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_HONPOEGJHFN { static constexpr ::std::uintptr_t rva = 0xBEA1400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HONPOEGJHFN"; using Fn = Fn_HONPOEGJHFN; };
    static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmGroup*>* HONPOEGJHFN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INEKEGFOFFE_HONPOEGJHFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmGroup*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INEKEGFOFFE_HONPOEGJHFN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INEKEGFOFFE) == 0x10, "INEKEGFOFFE size mismatch");
UNITYSDK_DIAG_POP
