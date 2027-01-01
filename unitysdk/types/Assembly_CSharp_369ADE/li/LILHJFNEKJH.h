#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LILHJFNEKJH_ODPOHBKHMPK_OFFSET UNITYSDK_OFFSET(0xC6D24A0)
#define LILHJFNEKJH_ODPOHBKHMPK_OFFSET_2 UNITYSDK_OFFSET(0xC6D27B0)
#define LILHJFNEKJH_FKKPJFHAGOH_OFFSET UNITYSDK_OFFSET(0xC6D2510)
#define LILHJFNEKJH_FKKPJFHAGOH_OFFSET_2 UNITYSDK_OFFSET(0xC6D2820)
#define LILHJFNEKJH_NFLPKHFCKOP_OFFSET UNITYSDK_OFFSET(0xC6D2AD0)

namespace offsets {
struct LILHJFNEKJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61458u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ODPOHBKHMPK = 0xC6D24A0u;
    static constexpr ::std::uintptr_t kRva_ODPOHBKHMPK_2 = 0xC6D27B0u;
    static constexpr ::std::uintptr_t kRva_FKKPJFHAGOH = 0xC6D2510u;
    static constexpr ::std::uintptr_t kRva_FKKPJFHAGOH_2 = 0xC6D2820u;
    static constexpr ::std::uintptr_t kRva_NFLPKHFCKOP = 0xC6D2AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LILHJFNEKJH_TypeDefinitionIndex = 61458u;
#pragma pack(push, 1)
class LILHJFNEKJH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ODPOHBKHMPK = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ODPOHBKHMPK { static constexpr ::std::uintptr_t rva = 0xC6D24A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODPOHBKHMPK"; using Fn = Fn_ODPOHBKHMPK; };
    static ::System::Boolean ODPOHBKHMPK(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILHJFNEKJH_ODPOHBKHMPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILHJFNEKJH_ODPOHBKHMPK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ODPOHBKHMPK_2 = ::System::Boolean (*)(::RPG::GameCore::PropComponent*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ODPOHBKHMPK_2 { static constexpr ::std::uintptr_t rva = 0xC6D27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODPOHBKHMPK"; using Fn = Fn_ODPOHBKHMPK_2; };
    static ::System::Boolean ODPOHBKHMPK_2(::RPG::GameCore::PropComponent* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILHJFNEKJH_ODPOHBKHMPK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::PropComponent*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILHJFNEKJH_ODPOHBKHMPK_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FKKPJFHAGOH = ::System::Boolean (*)(::System::UInt32, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_FKKPJFHAGOH { static constexpr ::std::uintptr_t rva = 0xC6D2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKKPJFHAGOH"; using Fn = Fn_FKKPJFHAGOH; };
    static ::System::Boolean FKKPJFHAGOH(::System::UInt32 a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILHJFNEKJH_FKKPJFHAGOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILHJFNEKJH_FKKPJFHAGOH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FKKPJFHAGOH_2 = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::RuntimeGroupInfo*, ::RPG::GameCore::HoyoTagContainer*, ::System::String*, const ::MethodInfo*);
    struct Hook_FKKPJFHAGOH_2 { static constexpr ::std::uintptr_t rva = 0xC6D2820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKKPJFHAGOH"; using Fn = Fn_FKKPJFHAGOH_2; };
    static ::System::Boolean FKKPJFHAGOH_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::GameCore::RuntimeGroupInfo* a4, ::RPG::GameCore::HoyoTagContainer* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILHJFNEKJH_FKKPJFHAGOH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::RuntimeGroupInfo*, ::RPG::GameCore::HoyoTagContainer*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILHJFNEKJH_FKKPJFHAGOH_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_NFLPKHFCKOP = ::System::Void (*)(::System::UInt32, ::Il2CppList<::RPG::GameCore::AddMenuItem*>*, const ::MethodInfo*);
    struct Hook_NFLPKHFCKOP { static constexpr ::std::uintptr_t rva = 0xC6D2AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFLPKHFCKOP"; using Fn = Fn_NFLPKHFCKOP; };
    static ::System::Void NFLPKHFCKOP(::System::UInt32 a1, ::Il2CppList<::RPG::GameCore::AddMenuItem*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILHJFNEKJH_NFLPKHFCKOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::Il2CppList<::RPG::GameCore::AddMenuItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILHJFNEKJH_NFLPKHFCKOP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LILHJFNEKJH) == 0x10, "LILHJFNEKJH size mismatch");
UNITYSDK_DIAG_POP
