#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define IKLCMGHKEPE_CTOR_OFFSET UNITYSDK_OFFSET(0xBE39850)
#define IKLCMGHKEPE_UPDATE_OFFSET UNITYSDK_OFFSET(0xBE399A0)
#define IKLCMGHKEPE_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0xBE398D0)
#define IKLCMGHKEPE_MHMPOJFDJMP_OFFSET UNITYSDK_OFFSET(0xBE39A20)

namespace offsets {
struct IKLCMGHKEPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67840u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPINFNEFENK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE39850u;
    static constexpr ::std::uintptr_t kRva_Update = 0xBE399A0u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0xBE398D0u;
    static constexpr ::std::uintptr_t kRva_MHMPOJFDJMP = 0xBE39A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKLCMGHKEPE_TypeDefinitionIndex = 67840u;
#pragma pack(push, 1)
class IKLCMGHKEPE : public ::RPG::Client::GridFightGameModifier {
public:
    ::Il2CppList<::System::UInt32>* FPINFNEFENK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE39850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKLCMGHKEPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKLCMGHKEPE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xBE399A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKLCMGHKEPE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKLCMGHKEPE_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0xBE398D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKLCMGHKEPE_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKLCMGHKEPE_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHMPOJFDJMP = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MHMPOJFDJMP { static constexpr ::std::uintptr_t rva = 0xBE39A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHMPOJFDJMP"; using Fn = Fn_MHMPOJFDJMP; };
    ::System::Boolean MHMPOJFDJMP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKLCMGHKEPE_MHMPOJFDJMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKLCMGHKEPE_MHMPOJFDJMP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKLCMGHKEPE) == 0x30, "IKLCMGHKEPE size mismatch");
static_assert(offsetof(IKLCMGHKEPE, FPINFNEFENK) == 0x28, "IKLCMGHKEPE.FPINFNEFENK offset mismatch");
UNITYSDK_DIAG_POP
