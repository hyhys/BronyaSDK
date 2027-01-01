#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICEEJLHFDEA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E655D60)
#define ICEEJLHFDEA_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E655D80)

namespace offsets {
struct ICEEJLHFDEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38590u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E655D60u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x1E655D80u;
    static constexpr int kSlot_Evaluate = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICEEJLHFDEA_TypeDefinitionIndex = 38590u;
#pragma pack(push, 1)
class ICEEJLHFDEA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PAPOPANPGIJ*, ::RPG::Client::LittleGameShare::ST_ByRandom*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E655D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PAPOPANPGIJ* a1, ::RPG::Client::LittleGameShare::ST_ByRandom* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICEEJLHFDEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAPOPANPGIJ*, ::RPG::Client::LittleGameShare::ST_ByRandom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICEEJLHFDEA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x1E655D80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICEEJLHFDEA_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICEEJLHFDEA_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
