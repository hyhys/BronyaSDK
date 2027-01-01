#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define EILHDIJIKOB_CTOR_OFFSET UNITYSDK_OFFSET(0x16ECE1A0)
#define EILHDIJIKOB_UPDATE_OFFSET UNITYSDK_OFFSET(0x16ECE1B0)
#define EILHDIJIKOB_DADJDFMJBNL_OFFSET UNITYSDK_OFFSET(0x16ECE200)
#define EILHDIJIKOB_DCAPOEODPJH_OFFSET UNITYSDK_OFFSET(0x16ECE370)

namespace offsets {
struct EILHDIJIKOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67822u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ECE1A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x16ECE1B0u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_DADJDFMJBNL = 0x16ECE200u;
    static constexpr ::std::uintptr_t kRva_DCAPOEODPJH = 0x16ECE370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EILHDIJIKOB_TypeDefinitionIndex = 67822u;
#pragma pack(push, 1)
class EILHDIJIKOB : public ::RPG::Client::GridFightGameModifier {
public:
    using u_u_c_u_DisplayClass2_0 = ::EILHDIJIKOB__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::EILHDIJIKOB__u_u_c_u_DisplayClass3_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ECE1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILHDIJIKOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILHDIJIKOB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x16ECE1B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILHDIJIKOB_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILHDIJIKOB_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DADJDFMJBNL = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DADJDFMJBNL { static constexpr ::std::uintptr_t rva = 0x16ECE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADJDFMJBNL"; using Fn = Fn_DADJDFMJBNL; };
    ::System::Boolean DADJDFMJBNL(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILHDIJIKOB_DADJDFMJBNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILHDIJIKOB_DADJDFMJBNL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DCAPOEODPJH = ::RPG::Client::GridFightRoleConfig* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DCAPOEODPJH { static constexpr ::std::uintptr_t rva = 0x16ECE370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCAPOEODPJH"; using Fn = Fn_DCAPOEODPJH; };
    ::RPG::Client::GridFightRoleConfig* DCAPOEODPJH(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EILHDIJIKOB_DCAPOEODPJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleConfig* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EILHDIJIKOB_DCAPOEODPJH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EILHDIJIKOB) == 0x28, "EILHDIJIKOB size mismatch");
UNITYSDK_DIAG_POP
