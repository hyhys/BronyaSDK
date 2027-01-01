#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEMODULE_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD622860)
#define RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEMODULE_U_U_C_U_DISPLAYCLASS23_0_CONVERTGUESSDATALISTTODAYINDEXDICT_B_0_OFFSET UNITYSDK_OFFSET(0xD623080)
#define RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEMODULE_U_U_C_U_DISPLAYCLASS23_0_CONVERTGUESSDATALISTTODAYINDEXDICT_B_1_OFFSET UNITYSDK_OFFSET(0xD623120)

namespace RPG::Client {
namespace offsets {
struct ActivityGuessTheSilhouetteModule__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64082u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD622860u;
    static constexpr ::std::uintptr_t kRva_u_u_ConvertGuessDataListToDayIndexDict_b_u_0 = 0xD623080u;
    static constexpr ::std::uintptr_t kRva_u_u_ConvertGuessDataListToDayIndexDict_b_u_1 = 0xD623120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityGuessTheSilhouetteModule__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 64082u;
#pragma pack(push, 1)
class ActivityGuessTheSilhouetteModule__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityGuessTheSilhouetteData* data; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD622860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEMODULE_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEMODULE_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ConvertGuessDataListToDayIndexDict_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityGuessTheSilhouetteData*, const ::MethodInfo*);
    struct Hook_u_u_ConvertGuessDataListToDayIndexDict_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD623080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ConvertGuessDataListToDayIndexDict>b__0"; using Fn = Fn_u_u_ConvertGuessDataListToDayIndexDict_b_u_0; };
    ::System::Boolean u_u_ConvertGuessDataListToDayIndexDict_b_u_0(::RPG::Client::ActivityGuessTheSilhouetteData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEMODULE_U_U_C_U_DISPLAYCLASS23_0_CONVERTGUESSDATALISTTODAYINDEXDICT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityGuessTheSilhouetteData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEMODULE_U_U_C_U_DISPLAYCLASS23_0_CONVERTGUESSDATALISTTODAYINDEXDICT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ConvertGuessDataListToDayIndexDict_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityGuessTheSilhouetteData*, const ::MethodInfo*);
    struct Hook_u_u_ConvertGuessDataListToDayIndexDict_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD623120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ConvertGuessDataListToDayIndexDict>b__1"; using Fn = Fn_u_u_ConvertGuessDataListToDayIndexDict_b_u_1; };
    ::System::Boolean u_u_ConvertGuessDataListToDayIndexDict_b_u_1(::RPG::Client::ActivityGuessTheSilhouetteData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEMODULE_U_U_C_U_DISPLAYCLASS23_0_CONVERTGUESSDATALISTTODAYINDEXDICT_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityGuessTheSilhouetteData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYGUESSTHESILHOUETTEMODULE_U_U_C_U_DISPLAYCLASS23_0_CONVERTGUESSDATALISTTODAYINDEXDICT_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityGuessTheSilhouetteModule__u_u_c_u_DisplayClass23_0) == 0x18, "ActivityGuessTheSilhouetteModule__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(ActivityGuessTheSilhouetteModule__u_u_c_u_DisplayClass23_0, data) == 0x10, "ActivityGuessTheSilhouetteModule__u_u_c_u_DisplayClass23_0.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
