#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIFPJKLPEEC_CTOR_OFFSET UNITYSDK_OFFSET(0x16EB8B80)
#define EIFPJKLPEEC_JDEEHBPNCPH_OFFSET UNITYSDK_OFFSET(0x16EB89E0)
#define EIFPJKLPEEC_AHCOKGCOOHG_OFFSET UNITYSDK_OFFSET(0x16EB8AF0)

namespace offsets {
struct EIFPJKLPEEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85763u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EB8B80u;
    static constexpr ::std::uintptr_t kRva_JDEEHBPNCPH = 0x16EB89E0u;
    static constexpr int kSlot_JDEEHBPNCPH = 4;
    static constexpr ::std::uintptr_t kRva_AHCOKGCOOHG = 0x16EB8AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIFPJKLPEEC_TypeDefinitionIndex = 85763u;
#pragma pack(push, 1)
class EIFPJKLPEEC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EB8B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIFPJKLPEEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIFPJKLPEEC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDEEHBPNCPH = ::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*);
    struct Hook_JDEEHBPNCPH { static constexpr ::std::uintptr_t rva = 0x16EB89E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JDEEHBPNCPH"; using Fn = Fn_JDEEHBPNCPH; };
    ::RPG::GameCore::GenderType JDEEHBPNCPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIFPJKLPEEC_JDEEHBPNCPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIFPJKLPEEC_JDEEHBPNCPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GenderType CallVirtual_JDEEHBPNCPH() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GenderType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AHCOKGCOOHG = ::RPG::Client::PlayerModule* (*)(void*, const ::MethodInfo*);
    struct Hook_AHCOKGCOOHG { static constexpr ::std::uintptr_t rva = 0x16EB8AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHCOKGCOOHG"; using Fn = Fn_AHCOKGCOOHG; };
    ::RPG::Client::PlayerModule* AHCOKGCOOHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIFPJKLPEEC_AHCOKGCOOHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIFPJKLPEEC_AHCOKGCOOHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIFPJKLPEEC) == 0x10, "EIFPJKLPEEC size mismatch");
UNITYSDK_DIAG_POP
