#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ConfigDataPoolDictionaryEnumeratorKeyPoolMember_2__DictionaryStorageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11088u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

enum class ConfigDataPoolDictionaryEnumeratorKeyPoolMember_2__DictionaryStorageType : ::System::Int32 {
    Linear = 0,
    StandardHash = 1,
    ExtendedHash = 2,
};
static_assert(sizeof(ConfigDataPoolDictionaryEnumeratorKeyPoolMember_2__DictionaryStorageType) == 0x4, "ConfigDataPoolDictionaryEnumeratorKeyPoolMember_2__DictionaryStorageType enum size mismatch");
} // namespace RPG::GameCore
