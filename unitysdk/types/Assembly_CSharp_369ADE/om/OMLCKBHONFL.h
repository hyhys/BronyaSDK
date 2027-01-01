#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define OMLCKBHONFL_CTOR_OFFSET UNITYSDK_OFFSET(0xD031090)
#define OMLCKBHONFL_UPDATE_OFFSET UNITYSDK_OFFSET(0xD0310A0)
#define OMLCKBHONFL_NHDIMMHPHJI_OFFSET UNITYSDK_OFFSET(0xD0310F0)
#define OMLCKBHONFL_OPDDNPDNDNN_OFFSET UNITYSDK_OFFSET(0xD031190)

namespace offsets {
struct OMLCKBHONFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67796u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD031090u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD0310A0u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_NHDIMMHPHJI = 0xD0310F0u;
    static constexpr ::std::uintptr_t kRva_OPDDNPDNDNN = 0xD031190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMLCKBHONFL_TypeDefinitionIndex = 67796u;
#pragma pack(push, 1)
class OMLCKBHONFL : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD031090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMLCKBHONFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMLCKBHONFL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD0310A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMLCKBHONFL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMLCKBHONFL_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NHDIMMHPHJI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NHDIMMHPHJI { static constexpr ::std::uintptr_t rva = 0xD0310F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHDIMMHPHJI"; using Fn = Fn_NHDIMMHPHJI; };
    ::System::UInt32 NHDIMMHPHJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMLCKBHONFL_NHDIMMHPHJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMLCKBHONFL_NHDIMMHPHJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OPDDNPDNDNN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OPDDNPDNDNN { static constexpr ::std::uintptr_t rva = 0xD031190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPDDNPDNDNN"; using Fn = Fn_OPDDNPDNDNN; };
    ::System::UInt32 OPDDNPDNDNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMLCKBHONFL_OPDDNPDNDNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMLCKBHONFL_OPDDNPDNDNN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMLCKBHONFL) == 0x28, "OMLCKBHONFL size mismatch");
UNITYSDK_DIAG_POP
